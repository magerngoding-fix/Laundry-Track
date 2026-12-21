#pragma once

#include "models.h"

#include <QMainWindow>
#include <QString>
#include <vector>

class BrandMarkWidget;
class DonutChartWidget;
class QCloseEvent;

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow() override;

    void setPathData(const QString& folderData);
    void muatDariCSV();
    void setKonfirmasiHapus(bool aktif) { m_konfirmasiHapus = aktif; }

protected:
    void closeEvent(QCloseEvent* event) override;

private slots:
    void onSimpanPelanggan();
    void onHapusPelanggan();
    void onSimpanPesanan();
    void onUrutkanDeadline();
    void onBarisAntreanDipilih();
    void onHapusNota();

private:
    void siapkanTampilan();
    void sambungkanTombol();
    void simpanDanRender(const QString& pesanSukses);
    void ubahNota(bool tandaiLunas);
    void renderSemua();
    void renderPelanggan();
    void renderPratinjauNota();
    void renderAntrean();
    void renderStatistik();
    void tampilStatus(const QString& pesan, const QString& tipe = "info");
    QString namaPelanggan(const std::string& id) const;
    QString layananAktif() const;

    Ui::MainWindow* ui = nullptr;
    BrandMarkWidget* m_logo = nullptr;
    DonutChartWidget* m_donut = nullptr;
    std::vector<Pelanggan> m_pelanggan;
    std::vector<PesananLaundry> m_pesanan;
    QString m_filePelanggan;
    QString m_filePesanan;
    bool m_konfirmasiHapus = true;
};
