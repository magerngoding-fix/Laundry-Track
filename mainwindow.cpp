#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "brand_mark_widget.h"
#include "csv_manager.h"
#include "donut_chart_widget.h"
#include "laundry_logic.h"
#include "ui_helpers.h"

#include <QCloseEvent>
#include <QCoreApplication>
#include <QDir>
#include <QHeaderView>
#include <QMessageBox>
#include <QStatusBar>
#include <QVBoxLayout>
#include <algorithm>

using namespace UiHelp;

static QString cariFolderData() {
    for (const QString& awal : {QDir::currentPath(), QCoreApplication::applicationDirPath()}) {
        QDir dir(awal);
        for (int i = 0; i < 4; ++i) {
            if (dir.exists("data/pelanggan.csv") || dir.exists("data")) return dir.filePath("data");
            if (!dir.cdUp()) break;
        }
    }
    return QDir(QCoreApplication::applicationDirPath()).filePath("data");
}

MainWindow::MainWindow(QWidget* parent) : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    setPathData(cariFolderData());
    siapkanTampilan();
    sambungkanTombol();
    muatDariCSV();

    // Force QSS dynamic properties ([variant], [role], [kpiPrimary]) after setupUi.
    for (auto* w : findChildren<QWidget*>()) repolish(w);
    for (QLabel* b : {ui->badgeIdAuto, ui->badgeJumlahPelanggan, ui->labelSinkronPelanggan, ui->badgeRekapStruct}) {
        b->setContentsMargins(6, 2, 6, 2);
    }
}

MainWindow::~MainWindow() { delete ui; }

void MainWindow::setPathData(const QString& folderData) {
    QDir().mkpath(folderData);
    m_filePelanggan = QDir(folderData).filePath("pelanggan.csv");
    m_filePesanan = QDir(folderData).filePath("pesanan.csv");
}

void MainWindow::closeEvent(QCloseEvent* event) {
    simpanSemuaData(m_filePelanggan.toStdString(), m_filePesanan.toStdString(), m_pelanggan, m_pesanan);
    QMainWindow::closeEvent(event);
}

void MainWindow::siapkanTampilan() {
    auto pasang = [](QWidget* host, QWidget* isi) {
        auto* l = new QVBoxLayout(host);
        l->setContentsMargins(0, 0, 0, 0);
        l->addWidget(isi);
    };
    pasang(ui->brandLogoHost, m_logo = new BrandMarkWidget(ui->brandLogoHost));
    pasang(ui->donutChartHost, m_donut = new DonutChartWidget(ui->donutChartHost));

    auto aturTabel = [](QTableWidget* t, int tinggi, const QList<int>& lebar) {
        t->verticalHeader()->setVisible(false);
        t->verticalHeader()->setDefaultSectionSize(tinggi);
        t->setShowGrid(false);
        t->horizontalHeader()->setHighlightSections(false);
        t->horizontalHeader()->setDefaultAlignment(Qt::AlignLeft | Qt::AlignVCenter);
        for (int c = 0; c < lebar.size(); ++c) {
            t->horizontalHeader()->setSectionResizeMode(c, lebar[c] ? QHeaderView::Fixed : QHeaderView::Stretch);
            if (lebar[c]) t->setColumnWidth(c, lebar[c]);
        }
    };
    aturTabel(ui->tablePelanggan, 48, {96, 0, 155, 134});
    aturTabel(ui->tableAntrean, 48, {92, 0, 104, 74, 104, 104, 126, 134});
    aturTabel(ui->tableRekapLayanan, 46, {112, 64, 86, 114, 0});
}

void MainWindow::sambungkanTombol() {
    // Tab 1: Pelanggan
    connect(ui->btnSimpanPelanggan, &QPushButton::clicked, this, &MainWindow::onSimpanPelanggan);
    connect(ui->inputNoHp, &QLineEdit::returnPressed, this, &MainWindow::onSimpanPelanggan);
    connect(ui->btnHapusPelanggan, &QPushButton::clicked, this, &MainWindow::onHapusPelanggan);
    connect(ui->btnBersihkanForm, &QPushButton::clicked, this, [this]() {
        ui->inputNamaPelanggan->clear();
        ui->inputNoHp->clear();
        ui->inputNamaPelanggan->setFocus();
    });

    // Tab 2: Pesanan Baru
    connect(ui->comboPilihPelanggan, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &MainWindow::renderPratinjauNota);
    connect(ui->comboJenisLayanan, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &MainWindow::renderPratinjauNota);
    connect(ui->spinBeratKg, QOverload<double>::of(&QDoubleSpinBox::valueChanged), this, &MainWindow::renderPratinjauNota);
    connect(ui->checkBayarLunas, &QCheckBox::toggled, this, &MainWindow::renderPratinjauNota);
    connect(ui->btnSimpanPesanan, &QPushButton::clicked, this, &MainWindow::onSimpanPesanan);
    connect(ui->btnHitungTarif, &QPushButton::clicked, this, [this]() {
        if (ui->spinBeratKg->value() <= 0.0) tampilStatus("Berat cucian harus lebih dari 0 kg.", "error");
        else { renderPratinjauNota(); tampilStatus("Tarif paket " + layananAktif() + " diperbarui.", "info"); }
    });
    connect(ui->btnResetPesanan, &QPushButton::clicked, this, [this]() {
        if (ui->comboPilihPelanggan->count() > 0) ui->comboPilihPelanggan->setCurrentIndex(0);
        ui->comboJenisLayanan->setCurrentIndex(0);
        ui->spinBeratKg->setValue(1.0);
        ui->checkBayarLunas->setChecked(false);
        renderPratinjauNota();
    });
    QList<QPushButton*> kartu = {ui->btnPilihEkspres, ui->btnPilihKilat, ui->btnPilihReguler};
    for (int i = 0; i < kartu.size(); ++i) {
        connect(kartu[i], &QPushButton::clicked, this, [this, i]() { ui->comboJenisLayanan->setCurrentIndex(i); });
    }

    // Tab 3: Antrean & Nota
    connect(ui->btnCariNota, &QPushButton::clicked, this, &MainWindow::renderAntrean);
    connect(ui->inputCariNota, &QLineEdit::returnPressed, this, &MainWindow::renderAntrean);
    connect(ui->comboFilterStatus, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &MainWindow::renderAntrean);
    connect(ui->checkBelumLunas, &QCheckBox::toggled, this, &MainWindow::renderAntrean);
    connect(ui->btnUrutkanDeadline, &QPushButton::clicked, this, &MainWindow::onUrutkanDeadline);
    connect(ui->tableAntrean, &QTableWidget::itemSelectionChanged, this, &MainWindow::onBarisAntreanDipilih);
    connect(ui->btnUpdateStatus, &QPushButton::clicked, this, [this]() { ubahNota(false); });
    connect(ui->btnKonfirmasiLunas, &QPushButton::clicked, this, [this]() { ubahNota(true); });
    connect(ui->btnHapusNota, &QPushButton::clicked, this, &MainWindow::onHapusNota);

    // Tab 4: Statistik & Rekap
    connect(ui->btnRefreshRekap, &QPushButton::clicked, this, &MainWindow::renderStatistik);
    connect(ui->tabWidgetUtama, &QTabWidget::currentChanged, this, [this](int idx) {
        if (idx == 1) renderPratinjauNota();
        else if (idx == 3) renderStatistik();
    });
}

void MainWindow::muatDariCSV() {
    muatDataLaundry(m_filePelanggan.toStdString(), m_filePesanan.toStdString(), m_pelanggan, m_pesanan);
    renderSemua();
}

void MainWindow::simpanDanRender(const QString& pesanSukses) {
    simpanSemuaData(m_filePelanggan.toStdString(), m_filePesanan.toStdString(), m_pelanggan, m_pesanan);
    renderSemua();
    tampilStatus(pesanSukses, "success");
}

void MainWindow::onSimpanPelanggan() {
    if (!tambahPelanggan(m_pelanggan, ui->inputNamaPelanggan->text().trimmed().toStdString(), ui->inputNoHp->text().trimmed().toStdString())) {
        tampilStatus("Nama pelanggan dan nomor HP wajib diisi.", "error");
        return;
    }
    ui->inputNamaPelanggan->clear();
    ui->inputNoHp->clear();
    simpanDanRender("Pelanggan " + QString::fromStdString(m_pelanggan.back().id_pelanggan) + " tersimpan.");
}

void MainWindow::onHapusPelanggan() {
    int row = ui->tablePelanggan->currentRow();
    if (row < 0 || !ui->tablePelanggan->item(row, 0)) { tampilStatus("Pilih baris pelanggan terlebih dahulu.", "error"); return; }
    std::string id = ui->tablePelanggan->item(row, 0)->text().toStdString();
    QString nama = namaPelanggan(id);
    if (m_konfirmasiHapus && QMessageBox::question(this, "Hapus Pelanggan", "Yakin ingin menghapus pelanggan " + nama + "?") != QMessageBox::Yes) return;
    if (!hapusPelanggan(m_pelanggan, m_pesanan, id)) { tampilStatus("Pelanggan " + nama + " masih memiliki nota terkait. Hapus notanya terlebih dahulu.", "error"); return; }
    simpanDanRender("Pelanggan " + nama + " berhasil dihapus.");
}

void MainWindow::onSimpanPesanan() {
    PesananLaundry baru;
    baru.id_pelanggan = ui->comboPilihPelanggan->currentData().toString().toStdString();
    baru.jenis_layanan = layananAktif().toStdString();
    baru.berat_kg = ui->spinBeratKg->value();
    baru.status_bayar = ui->checkBayarLunas->isChecked() ? "Lunas" : "Belum Lunas";
    if (!tambahPesanan(m_pesanan, m_pelanggan, baru)) { tampilStatus("Pilih pelanggan valid dan isi berat > 0 kg.", "error"); return; }
    simpanDanRender("Nota " + QString::fromStdString(m_pesanan.back().kode_nota) + " tersimpan.");
}

void MainWindow::onUrutkanDeadline() {
    if (m_pesanan.empty()) { tampilStatus("Antrean masih kosong.", "info"); return; }
    urutkanAntreanDeadline(m_pesanan);
    ui->badgeUrutanAntrean->setText("Diurutkan: Deadline Terdekat (std::sort)");
    renderAntrean();
    tampilStatus("Antrean diurutkan dari deadline paling dekat.", "success");
}

void MainWindow::onBarisAntreanDipilih() {
    int row = ui->tableAntrean->currentRow();
    if (row < 0 || !ui->tableAntrean->item(row, 0)) return;
    // Read kode_nota from Qt::UserRole so filtered/sorted rows stay synced with vector data (Proposal 11.2).
    QString kode = ui->tableAntrean->item(row, 0)->data(Qt::UserRole).toString();
    auto it = std::find_if(m_pesanan.begin(), m_pesanan.end(), [&](const PesananLaundry& p) { return p.kode_nota == kode.toStdString(); });
    if (it == m_pesanan.end()) return;

    ui->labelNotaTerpilih->setText(kode + " · " + namaPelanggan(it->id_pelanggan));
    ui->inputKodeNotaAksi->setText(kode);
    ui->comboUbahStatus->setCurrentText(QString::fromStdString(it->status_cucian));
    bool lunas = (it->status_bayar == "Lunas");
    ui->btnKonfirmasiLunas->setEnabled(!lunas);
    ui->btnKonfirmasiLunas->setText(lunas ? "Sudah Lunas" : "Konfirmasi Lunas");
}

void MainWindow::ubahNota(bool tandaiLunas) {
    QString kode = ui->inputKodeNotaAksi->text().trimmed().toUpper(), status = ui->comboUbahStatus->currentText();
    if (!perbaruiStatusNota(m_pesanan, kode.toStdString(), tandaiLunas ? "" : status.toStdString(), tandaiLunas)) {
        tampilStatus("Pilih nota atau masukkan kode nota valid.", "error");
        return;
    }
    simpanDanRender(tandaiLunas ? "Nota " + kode + " dikonfirmasi Lunas." : "Status nota " + kode + " diubah ke " + status + ".");
}

void MainWindow::onHapusNota() {
    QString kode = ui->inputKodeNotaAksi->text().trimmed().toUpper();
    if (kode.isEmpty()) { tampilStatus("Pilih nota yang ingin dihapus terlebih dahulu.", "error"); return; }
    if (m_konfirmasiHapus && QMessageBox::question(this, "Hapus Nota", "Yakin ingin menghapus nota " + kode + "?") != QMessageBox::Yes) return;
    if (!hapusPesanan(m_pesanan, m_pelanggan, kode.toStdString())) { tampilStatus("Nota " + kode + " tidak ditemukan.", "error"); return; }
    simpanDanRender("Nota " + kode + " berhasil dihapus.");
}

void MainWindow::renderSemua() { renderPelanggan(); renderPratinjauNota(); renderAntrean(); renderStatistik(); }

void MainWindow::renderPelanggan() {
    ui->labelIdOtomatis->setText(QString("PLG%1").arg(m_pelanggan.size() + 1, 3, 10, QChar('0')));
    ui->badgeJumlahPelanggan->setText(QString("%1 Pelanggan").arg(m_pelanggan.size()));
    ui->btnHapusPelanggan->setEnabled(!m_pelanggan.empty());
    QString prev = ui->comboPilihPelanggan->currentData().toString();
    ui->comboPilihPelanggan->blockSignals(true);
    ui->comboPilihPelanggan->clear();
    ui->tablePelanggan->setRowCount(static_cast<int>(m_pelanggan.size()));
    for (int i = 0; i < static_cast<int>(m_pelanggan.size()); ++i) {
        const auto& p = m_pelanggan[i];
        QString id = QString::fromStdString(p.id_pelanggan), nama = QString::fromStdString(p.nama);
        ui->comboPilihPelanggan->addItem(id + " · " + nama, id);
        ui->tablePelanggan->setItem(i, 0, buatItem(id, true, "#0369A1"));
        ui->tablePelanggan->setItem(i, 1, buatItem(nama, true));
        ui->tablePelanggan->setItem(i, 2, buatItem(QString::fromStdString(p.no_hp)));
        ui->tablePelanggan->setCellWidget(i, 3, buatBadge(QString("%1 pesanan").arg(p.total_transaksi), p.total_transaksi >= 4 ? "badgeSuccess" : (p.total_transaksi >= 2 ? "badgeOcean" : "badgeNeutral")));
    }
    if (int idx = ui->comboPilihPelanggan->findData(prev); idx >= 0) ui->comboPilihPelanggan->setCurrentIndex(idx);
    ui->comboPilihPelanggan->blockSignals(false);
}

void MainWindow::renderPratinjauNota() {
    ui->labelKodeNotaPreview->setText(QString("NT-%1").arg(m_pesanan.size() + 1, 3, 10, QChar('0')));
    QString id = ui->comboPilihPelanggan->currentData().toString(), lay = layananAktif();
    ui->labelPreviewPelanggan->setText(id.isEmpty() ? "Belum dipilih" : namaPelanggan(id.toStdString()) + " (" + id + ")");
    double berat = ui->spinBeratKg->value(), total = 0.0, tarif = lay == "Ekspres" ? 12000.0 : (lay == "Kilat" ? 9000.0 : 6000.0);
    int jam = 48;
    hitungBiayaDanDeadline(lay.toStdString(), berat, total, jam);

    ui->labelPreviewPaket->setText(lay);
    ui->labelPreviewPaket->setProperty("role", rolePaket(lay));
    ui->labelPreviewKalkulasi->setText(QString("%1 kg x %2").arg(formatKg(berat, 2), formatRp(tarif)));
    ui->labelPreviewDeadline->setText(QString("%1 jam deadline").arg(jam));
    ui->labelPreviewDeadline->setProperty("role", jam <= 6 ? "badgeAmber" : "badgeNeutral");
    ui->labelTotalHargaPreview->setText(formatRp(total));
    ui->labelStatusBayarPreview->setText(ui->checkBayarLunas->isChecked() ? "Lunas" : "Belum Lunas");
    ui->btnPilihEkspres->setProperty("activeTier", lay == "Ekspres");
    ui->btnPilihKilat->setProperty("activeTierAmber", lay == "Kilat");
    ui->btnPilihReguler->setProperty("activeTierOcean", lay == "Reguler");
    for (QWidget* w : QList<QWidget*>{ui->labelPreviewPaket, ui->labelPreviewDeadline, ui->btnPilihEkspres, ui->btnPilihKilat, ui->btnPilihReguler}) repolish(w);
}

void MainWindow::renderAntrean() {
    ui->btnHapusNota->setEnabled(!m_pesanan.empty());
    QString stUI = ui->comboFilterStatus->currentText();
    auto hasil = filterPesanan(m_pesanan, stUI.startsWith("Status:") ? "Semua" : stUI.toStdString(), ui->inputCariNota->text().trimmed().toStdString(), m_pelanggan);
    if (ui->checkBelumLunas->isChecked()) hasil = filterPesanan(hasil, "Belum Lunas", "", m_pelanggan);

    QString kodeLama = ui->inputKodeNotaAksi->text().trimmed().toUpper();
    ui->tableAntrean->blockSignals(true);
    ui->tableAntrean->setRowCount(static_cast<int>(hasil.size()));
    int pilih = 0;
    for (int i = 0; i < static_cast<int>(hasil.size()); ++i) {
        const auto& p = hasil[i];
        QString kode = QString::fromStdString(p.kode_nota), st = QString::fromStdString(p.status_cucian), byr = QString::fromStdString(p.status_bayar);
        if (kode == kodeLama) pilih = i;
        auto* kodeItem = buatItem(kode, true, "#0369A1");
        kodeItem->setData(Qt::UserRole, kode);
        ui->tableAntrean->setItem(i, 0, kodeItem);
        ui->tableAntrean->setItem(i, 1, buatItem(namaPelanggan(p.id_pelanggan) + " (" + QString::fromStdString(p.id_pelanggan) + ")"));
        ui->tableAntrean->setCellWidget(i, 2, buatBadge(QString::fromStdString(p.jenis_layanan), rolePaket(QString::fromStdString(p.jenis_layanan))));
        ui->tableAntrean->setItem(i, 3, buatItem(formatKg(p.berat_kg) + " kg"));
        ui->tableAntrean->setItem(i, 4, buatItem(formatRp(p.total_harga), true));
        ui->tableAntrean->setCellWidget(i, 5, buatBadge(QString("%1 jam").arg(p.sisa_jam_deadline), p.sisa_jam_deadline <= 6 ? "badgeAmber" : "badgeNeutral"));
        ui->tableAntrean->setCellWidget(i, 6, buatBadge(st, st == "Selesai" ? "badgeSuccess" : (st == "Dicuci" ? "badgeOcean" : "badgeNeutral")));
        ui->tableAntrean->setCellWidget(i, 7, buatBadge(byr, byr == "Lunas" ? "badgeSuccess" : "badgeDanger"));
    }
    ui->tableAntrean->blockSignals(false);
    if (hasil.empty()) {
        ui->labelNotaTerpilih->setText("Belum ada nota dipilih");
        ui->inputKodeNotaAksi->clear();
        if (!m_pesanan.empty()) tampilStatus("Pesanan tidak ditemukan untuk filter saat ini.", "info");
    } else { ui->tableAntrean->selectRow(pilih); onBarisAntreanDipilih(); }
}

void MainWindow::renderStatistik() {
    double lunas = 0, piutang = 0, berat = 0, rata = 0, persen = 0;
    int aktif = 0;
    std::string teraktif = "-";
    hitungStatistikDanKas(m_pesanan, m_pelanggan, lunas, piutang, aktif, berat, rata, persen, teraktif);
    int jmlLunas = static_cast<int>(std::count_if(m_pesanan.begin(), m_pesanan.end(), [](const PesananLaundry& p) { return p.status_bayar == "Lunas"; }));

    ui->labelPendapatanLunas->setText(formatRp(lunas));
    ui->labelSubLunas->setText(QString("%1 nota sudah dibayar").arg(jmlLunas));
    ui->labelTotalPiutang->setText(formatRp(piutang));
    ui->labelSubPiutang->setText(QString("%1 nota belum lunas").arg(m_pesanan.size() - jmlLunas));
    ui->labelAntreanAktif->setText(QString("%1 nota").arg(aktif));
    ui->labelTotalBerat->setText(formatKg(berat) + " kg");
    ui->labelSubBerat->setText("Rata-rata nota: " + formatRp(rata));
    ui->labelJumlahPelanggan->setText(QString("%1 orang").arg(m_pelanggan.size()));
    ui->labelPelangganTeraktif->setText("Teraktif: " + QString::fromStdString(teraktif));
    ui->labelRasioPelunasan->setText(formatKg(persen) + "%");
    ui->progressRasioLunas->setValue(qRound(persen));

    std::vector<RekapLayanan> rekap;
    hitungRekapLayanan(m_pesanan, rekap);
    ui->tableRekapLayanan->setRowCount(static_cast<int>(rekap.size()) + 1);
    QVector<DonutSlice> slices;
    for (int i = 0; i < static_cast<int>(rekap.size()); ++i) {
        const auto& r = rekap[i];
        QString lay = QString::fromStdString(r.jenis_layanan), warna = lay == "Ekspres" ? "#6D28D9" : (lay == "Kilat" ? "#B45309" : "#0369A1");
        ui->tableRekapLayanan->setCellWidget(i, 0, buatBadge(lay, rolePaket(lay), Qt::AlignLeft | Qt::AlignVCenter));
        ui->tableRekapLayanan->setItem(i, 1, buatItem(QString::number(r.jumlah_pesanan)));
        ui->tableRekapLayanan->setItem(i, 2, buatItem(formatKg(r.total_berat_kg) + " kg"));
        ui->tableRekapLayanan->setItem(i, 3, buatItem(formatRp(r.total_pendapatan)));
        ui->tableRekapLayanan->setCellWidget(i, 4, buatBarOmzet(r.persentase_omzet, warna));
        slices.push_back({lay, r.total_pendapatan, r.persentase_omzet, QColor(warna)});
    }
    QStringList tot = {"TOTAL", QString::number(m_pesanan.size()), formatKg(berat) + " kg", formatRp(lunas + piutang), "100%"};
    for (int c = 0; c < 5; ++c) { auto* it = buatItem(tot[c], true, c == 3 ? "#0369A1" : ""); it->setBackground(QColor("#F8FAFC")); ui->tableRekapLayanan->setItem(static_cast<int>(rekap.size()), c, it); }
    m_donut->setSlices(slices, formatRp(lunas + piutang));
}

void MainWindow::tampilStatus(const QString& pesan, const QString& tipe) { statusBar()->setProperty("statusState", tipe); repolish(statusBar()); statusBar()->showMessage(pesan, 5000); }
QString MainWindow::namaPelanggan(const std::string& id) const { auto it = std::find_if(m_pelanggan.begin(), m_pelanggan.end(), [&](const Pelanggan& p) { return p.id_pelanggan == id; }); return it == m_pelanggan.end() ? QString::fromStdString(id) : QString::fromStdString(it->nama); }
QString MainWindow::layananAktif() const { int i = ui->comboJenisLayanan->currentIndex(); return i == 0 ? "Ekspres" : (i == 1 ? "Kilat" : "Reguler"); }
