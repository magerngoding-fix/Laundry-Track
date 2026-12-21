/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *rootLayout;
    QFrame *topHeaderBar;
    QHBoxLayout *headerLayout;
    QWidget *brandLogoHost;
    QVBoxLayout *brandTitleLayout;
    QLabel *appTitleLabel;
    QLabel *appSubtitleLabel;
    QSpacerItem *headerSpacer;
    QWidget *workspaceContainer;
    QVBoxLayout *workspaceLayout;
    QTabWidget *tabWidgetUtama;
    QWidget *tabPelanggan;
    QHBoxLayout *tabPelangganLayout;
    QFrame *cardTambahPelanggan;
    QVBoxLayout *formPelangganLayout;
    QLabel *titleTambahPelanggan;
    QLabel *subtitleTambahPelanggan;
    QLabel *labelNamaPelanggan;
    QLineEdit *inputNamaPelanggan;
    QLabel *labelNoHp;
    QLineEdit *inputNoHp;
    QLabel *labelJudulIdOtomatis;
    QFrame *idAutoContainer;
    QHBoxLayout *idAutoLayout;
    QLabel *labelIdOtomatis;
    QSpacerItem *idAutoSpacer;
    QLabel *badgeIdAuto;
    QSpacerItem *formPelangganSpacer;
    QPushButton *btnSimpanPelanggan;
    QPushButton *btnBersihkanForm;
    QLabel *helperValidasiPelanggan;
    QFrame *cardDaftarPelanggan;
    QVBoxLayout *daftarPelangganLayout;
    QHBoxLayout *headerDaftarPelanggan;
    QLabel *titleDaftarPelanggan;
    QSpacerItem *spacerDaftarPelanggan;
    QLabel *badgeJumlahPelanggan;
    QPushButton *btnHapusPelanggan;
    QTableWidget *tablePelanggan;
    QFrame *footerStripPelanggan;
    QHBoxLayout *footerStripLayout;
    QLabel *labelSumberPelanggan;
    QSpacerItem *footerStripSpacer;
    QLabel *labelSinkronPelanggan;
    QWidget *tabPesananBaru;
    QHBoxLayout *tabPesananLayout;
    QFrame *cardInputPesanan;
    QVBoxLayout *inputPesananLayout;
    QHBoxLayout *headerInputPesanan;
    QLabel *titleInputPesanan;
    QSpacerItem *spacerInputPesanan;
    QLabel *badgeTarifAuto;
    QLabel *labelPilihPelanggan;
    QComboBox *comboPilihPelanggan;
    QLabel *labelJenisLayanan;
    QComboBox *comboJenisLayanan;
    QHBoxLayout *rowBeratBayar;
    QVBoxLayout *colBerat;
    QLabel *labelBeratKg;
    QDoubleSpinBox *spinBeratKg;
    QVBoxLayout *colBayar;
    QLabel *labelPembayaranAwal;
    QCheckBox *checkBayarLunas;
    QSpacerItem *inputPesananSpacer;
    QHBoxLayout *rowTombolPesanan;
    QPushButton *btnResetPesanan;
    QPushButton *btnHitungTarif;
    QPushButton *btnSimpanPesanan;
    QLabel *helperValidasiPesanan;
    QFrame *cardPratinjauNota;
    QVBoxLayout *pratinjauNotaLayout;
    QHBoxLayout *headerPratinjauNota;
    QLabel *titlePratinjauNota;
    QSpacerItem *spacerPratinjauNota;
    QLabel *labelKodeNotaPreview;
    QGridLayout *gridRingkasanNota;
    QLabel *lblKeyPelanggan;
    QLabel *labelPreviewPelanggan;
    QLabel *lblKeyPaket;
    QLabel *labelPreviewPaket;
    QLabel *lblKeyKalkulasi;
    QLabel *labelPreviewKalkulasi;
    QLabel *lblKeyEstimasi;
    QLabel *labelPreviewDeadline;
    QLabel *lblKeyStatusAwal;
    QLabel *labelPreviewStatusAwal;
    QFrame *boxTotalTagihan;
    QHBoxLayout *totalTagihanLayout;
    QVBoxLayout *totalLeftLayout;
    QLabel *labelTotalCaption;
    QLabel *labelTotalHargaPreview;
    QSpacerItem *totalSpacer;
    QLabel *labelStatusBayarPreview;
    QSpacerItem *pratinjauSpacer;
    QLabel *labelAcuanTarif;
    QHBoxLayout *rowAcuanTarif;
    QPushButton *btnPilihReguler;
    QPushButton *btnPilihKilat;
    QPushButton *btnPilihEkspres;
    QWidget *tabAntrean;
    QVBoxLayout *tabAntreanLayout;
    QFrame *cardToolbarAntrean;
    QHBoxLayout *toolbarAntreanLayout;
    QLineEdit *inputCariNota;
    QPushButton *btnCariNota;
    QComboBox *comboFilterStatus;
    QCheckBox *checkBelumLunas;
    QPushButton *btnUrutkanDeadline;
    QFrame *cardDaftarAntrean;
    QVBoxLayout *daftarAntreanLayout;
    QHBoxLayout *headerDaftarAntrean;
    QLabel *titleDaftarAntrean;
    QSpacerItem *spacerDaftarAntrean;
    QLabel *badgeUrutanAntrean;
    QTableWidget *tableAntrean;
    QFrame *cardAksiNota;
    QHBoxLayout *aksiNotaLayout;
    QVBoxLayout *selectedNotaInfoLayout;
    QLabel *labelCaptionNotaTerpilih;
    QLabel *labelNotaTerpilih;
    QLineEdit *inputKodeNotaAksi;
    QSpacerItem *aksiNotaSpacer;
    QComboBox *comboUbahStatus;
    QPushButton *btnUpdateStatus;
    QPushButton *btnKonfirmasiLunas;
    QPushButton *btnHapusNota;
    QWidget *tabStatistik;
    QVBoxLayout *statistikContentLayout;
    QHBoxLayout *rowKpiUtama;
    QGroupBox *groupPendapatanLunas;
    QVBoxLayout *kpiLunasLayout;
    QLabel *lblTitleLunas;
    QLabel *labelPendapatanLunas;
    QLabel *labelSubLunas;
    QGroupBox *groupTotalPiutang;
    QVBoxLayout *kpiPiutangLayout;
    QLabel *lblTitlePiutang;
    QLabel *labelTotalPiutang;
    QLabel *labelSubPiutang;
    QGroupBox *groupAntreanAktif;
    QVBoxLayout *kpiAktifLayout;
    QLabel *lblTitleAktif;
    QLabel *labelAntreanAktif;
    QLabel *labelSubAktif;
    QHBoxLayout *rowKpiPendukung;
    QGroupBox *groupTotalBerat;
    QVBoxLayout *kpiBeratLayout;
    QLabel *lblTitleBerat;
    QLabel *labelTotalBerat;
    QLabel *labelSubBerat;
    QGroupBox *groupJumlahPelanggan;
    QVBoxLayout *kpiPelangganLayout;
    QLabel *lblTitlePelanggan;
    QLabel *labelJumlahPelanggan;
    QLabel *labelPelangganTeraktif;
    QGroupBox *groupRasioPelunasan;
    QVBoxLayout *kpiRasioLayout;
    QLabel *lblTitleRasio;
    QLabel *labelRasioPelunasan;
    QProgressBar *progressRasioLunas;
    QHBoxLayout *rowBottomStatistik;
    QFrame *cardRekapLayanan;
    QVBoxLayout *rekapLayananLayout;
    QHBoxLayout *headerRekapLayanan;
    QLabel *titleRekapLayanan;
    QSpacerItem *spacerRekapLayanan;
    QLabel *badgeRekapStruct;
    QTableWidget *tableRekapLayanan;
    QFrame *cardProporsiOmzet;
    QVBoxLayout *proporsiOmzetLayout;
    QLabel *titleProporsiOmzet;
    QWidget *donutChartHost;
    QPushButton *btnRefreshRekap;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1280, 820);
        MainWindow->setMinimumSize(QSize(1024, 680));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        rootLayout = new QVBoxLayout(centralwidget);
        rootLayout->setSpacing(0);
        rootLayout->setObjectName("rootLayout");
        rootLayout->setContentsMargins(0, 0, 0, 0);
        topHeaderBar = new QFrame(centralwidget);
        topHeaderBar->setObjectName("topHeaderBar");
        topHeaderBar->setMinimumSize(QSize(0, 64));
        headerLayout = new QHBoxLayout(topHeaderBar);
        headerLayout->setSpacing(14);
        headerLayout->setObjectName("headerLayout");
        headerLayout->setContentsMargins(24, 12, 24, 12);
        brandLogoHost = new QWidget(topHeaderBar);
        brandLogoHost->setObjectName("brandLogoHost");
        brandLogoHost->setMinimumSize(QSize(40, 40));
        brandLogoHost->setMaximumSize(QSize(40, 40));

        headerLayout->addWidget(brandLogoHost);

        brandTitleLayout = new QVBoxLayout();
        brandTitleLayout->setSpacing(1);
        brandTitleLayout->setObjectName("brandTitleLayout");
        appTitleLabel = new QLabel(topHeaderBar);
        appTitleLabel->setObjectName("appTitleLabel");

        brandTitleLayout->addWidget(appTitleLabel);

        appSubtitleLabel = new QLabel(topHeaderBar);
        appSubtitleLabel->setObjectName("appSubtitleLabel");

        brandTitleLayout->addWidget(appSubtitleLabel);


        headerLayout->addLayout(brandTitleLayout);

        headerSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerLayout->addItem(headerSpacer);


        rootLayout->addWidget(topHeaderBar);

        workspaceContainer = new QWidget(centralwidget);
        workspaceContainer->setObjectName("workspaceContainer");
        workspaceLayout = new QVBoxLayout(workspaceContainer);
        workspaceLayout->setSpacing(12);
        workspaceLayout->setObjectName("workspaceLayout");
        workspaceLayout->setContentsMargins(24, 16, 24, 16);
        tabWidgetUtama = new QTabWidget(workspaceContainer);
        tabWidgetUtama->setObjectName("tabWidgetUtama");
        tabPelanggan = new QWidget();
        tabPelanggan->setObjectName("tabPelanggan");
        tabPelangganLayout = new QHBoxLayout(tabPelanggan);
        tabPelangganLayout->setSpacing(18);
        tabPelangganLayout->setObjectName("tabPelangganLayout");
        tabPelangganLayout->setContentsMargins(0, 6, 0, 0);
        cardTambahPelanggan = new QFrame(tabPelanggan);
        cardTambahPelanggan->setObjectName("cardTambahPelanggan");
        cardTambahPelanggan->setMinimumSize(QSize(340, 0));
        cardTambahPelanggan->setMaximumSize(QSize(430, 16777215));
        cardTambahPelanggan->setProperty("card", QVariant(true));
        formPelangganLayout = new QVBoxLayout(cardTambahPelanggan);
        formPelangganLayout->setSpacing(12);
        formPelangganLayout->setObjectName("formPelangganLayout");
        formPelangganLayout->setContentsMargins(22, 20, 22, 20);
        titleTambahPelanggan = new QLabel(cardTambahPelanggan);
        titleTambahPelanggan->setObjectName("titleTambahPelanggan");

        formPelangganLayout->addWidget(titleTambahPelanggan);

        subtitleTambahPelanggan = new QLabel(cardTambahPelanggan);
        subtitleTambahPelanggan->setObjectName("subtitleTambahPelanggan");
        subtitleTambahPelanggan->setWordWrap(true);

        formPelangganLayout->addWidget(subtitleTambahPelanggan);

        labelNamaPelanggan = new QLabel(cardTambahPelanggan);
        labelNamaPelanggan->setObjectName("labelNamaPelanggan");

        formPelangganLayout->addWidget(labelNamaPelanggan);

        inputNamaPelanggan = new QLineEdit(cardTambahPelanggan);
        inputNamaPelanggan->setObjectName("inputNamaPelanggan");

        formPelangganLayout->addWidget(inputNamaPelanggan);

        labelNoHp = new QLabel(cardTambahPelanggan);
        labelNoHp->setObjectName("labelNoHp");

        formPelangganLayout->addWidget(labelNoHp);

        inputNoHp = new QLineEdit(cardTambahPelanggan);
        inputNoHp->setObjectName("inputNoHp");

        formPelangganLayout->addWidget(inputNoHp);

        labelJudulIdOtomatis = new QLabel(cardTambahPelanggan);
        labelJudulIdOtomatis->setObjectName("labelJudulIdOtomatis");

        formPelangganLayout->addWidget(labelJudulIdOtomatis);

        idAutoContainer = new QFrame(cardTambahPelanggan);
        idAutoContainer->setObjectName("idAutoContainer");
        idAutoLayout = new QHBoxLayout(idAutoContainer);
        idAutoLayout->setObjectName("idAutoLayout");
        idAutoLayout->setContentsMargins(12, 8, 12, 8);
        labelIdOtomatis = new QLabel(idAutoContainer);
        labelIdOtomatis->setObjectName("labelIdOtomatis");

        idAutoLayout->addWidget(labelIdOtomatis);

        idAutoSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        idAutoLayout->addItem(idAutoSpacer);

        badgeIdAuto = new QLabel(idAutoContainer);
        badgeIdAuto->setObjectName("badgeIdAuto");

        idAutoLayout->addWidget(badgeIdAuto);


        formPelangganLayout->addWidget(idAutoContainer);

        formPelangganSpacer = new QSpacerItem(20, 24, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        formPelangganLayout->addItem(formPelangganSpacer);

        btnSimpanPelanggan = new QPushButton(cardTambahPelanggan);
        btnSimpanPelanggan->setObjectName("btnSimpanPelanggan");

        formPelangganLayout->addWidget(btnSimpanPelanggan);

        btnBersihkanForm = new QPushButton(cardTambahPelanggan);
        btnBersihkanForm->setObjectName("btnBersihkanForm");

        formPelangganLayout->addWidget(btnBersihkanForm);

        helperValidasiPelanggan = new QLabel(cardTambahPelanggan);
        helperValidasiPelanggan->setObjectName("helperValidasiPelanggan");
        helperValidasiPelanggan->setWordWrap(true);

        formPelangganLayout->addWidget(helperValidasiPelanggan);


        tabPelangganLayout->addWidget(cardTambahPelanggan);

        cardDaftarPelanggan = new QFrame(tabPelanggan);
        cardDaftarPelanggan->setObjectName("cardDaftarPelanggan");
        cardDaftarPelanggan->setProperty("card", QVariant(true));
        daftarPelangganLayout = new QVBoxLayout(cardDaftarPelanggan);
        daftarPelangganLayout->setSpacing(14);
        daftarPelangganLayout->setObjectName("daftarPelangganLayout");
        daftarPelangganLayout->setContentsMargins(22, 20, 22, 20);
        headerDaftarPelanggan = new QHBoxLayout();
        headerDaftarPelanggan->setObjectName("headerDaftarPelanggan");
        titleDaftarPelanggan = new QLabel(cardDaftarPelanggan);
        titleDaftarPelanggan->setObjectName("titleDaftarPelanggan");

        headerDaftarPelanggan->addWidget(titleDaftarPelanggan);

        spacerDaftarPelanggan = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerDaftarPelanggan->addItem(spacerDaftarPelanggan);

        badgeJumlahPelanggan = new QLabel(cardDaftarPelanggan);
        badgeJumlahPelanggan->setObjectName("badgeJumlahPelanggan");

        headerDaftarPelanggan->addWidget(badgeJumlahPelanggan);

        btnHapusPelanggan = new QPushButton(cardDaftarPelanggan);
        btnHapusPelanggan->setObjectName("btnHapusPelanggan");

        headerDaftarPelanggan->addWidget(btnHapusPelanggan);


        daftarPelangganLayout->addLayout(headerDaftarPelanggan);

        tablePelanggan = new QTableWidget(cardDaftarPelanggan);
        if (tablePelanggan->columnCount() < 4)
            tablePelanggan->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tablePelanggan->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tablePelanggan->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tablePelanggan->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tablePelanggan->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        tablePelanggan->setObjectName("tablePelanggan");
        tablePelanggan->setSelectionMode(QAbstractItemView::SingleSelection);
        tablePelanggan->setSelectionBehavior(QAbstractItemView::SelectRows);
        tablePelanggan->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablePelanggan->setColumnCount(4);

        daftarPelangganLayout->addWidget(tablePelanggan);

        footerStripPelanggan = new QFrame(cardDaftarPelanggan);
        footerStripPelanggan->setObjectName("footerStripPelanggan");
        footerStripLayout = new QHBoxLayout(footerStripPelanggan);
        footerStripLayout->setObjectName("footerStripLayout");
        footerStripLayout->setContentsMargins(14, 10, 14, 10);
        labelSumberPelanggan = new QLabel(footerStripPelanggan);
        labelSumberPelanggan->setObjectName("labelSumberPelanggan");

        footerStripLayout->addWidget(labelSumberPelanggan);

        footerStripSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        footerStripLayout->addItem(footerStripSpacer);

        labelSinkronPelanggan = new QLabel(footerStripPelanggan);
        labelSinkronPelanggan->setObjectName("labelSinkronPelanggan");

        footerStripLayout->addWidget(labelSinkronPelanggan);


        daftarPelangganLayout->addWidget(footerStripPelanggan);


        tabPelangganLayout->addWidget(cardDaftarPelanggan);

        tabPelangganLayout->setStretch(0, 4);
        tabPelangganLayout->setStretch(1, 7);
        tabWidgetUtama->addTab(tabPelanggan, QString());
        tabPesananBaru = new QWidget();
        tabPesananBaru->setObjectName("tabPesananBaru");
        tabPesananLayout = new QHBoxLayout(tabPesananBaru);
        tabPesananLayout->setSpacing(18);
        tabPesananLayout->setObjectName("tabPesananLayout");
        tabPesananLayout->setContentsMargins(0, 6, 0, 0);
        cardInputPesanan = new QFrame(tabPesananBaru);
        cardInputPesanan->setObjectName("cardInputPesanan");
        cardInputPesanan->setProperty("card", QVariant(true));
        inputPesananLayout = new QVBoxLayout(cardInputPesanan);
        inputPesananLayout->setSpacing(12);
        inputPesananLayout->setObjectName("inputPesananLayout");
        inputPesananLayout->setContentsMargins(22, 20, 22, 20);
        headerInputPesanan = new QHBoxLayout();
        headerInputPesanan->setObjectName("headerInputPesanan");
        titleInputPesanan = new QLabel(cardInputPesanan);
        titleInputPesanan->setObjectName("titleInputPesanan");

        headerInputPesanan->addWidget(titleInputPesanan);

        spacerInputPesanan = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerInputPesanan->addItem(spacerInputPesanan);

        badgeTarifAuto = new QLabel(cardInputPesanan);
        badgeTarifAuto->setObjectName("badgeTarifAuto");

        headerInputPesanan->addWidget(badgeTarifAuto);


        inputPesananLayout->addLayout(headerInputPesanan);

        labelPilihPelanggan = new QLabel(cardInputPesanan);
        labelPilihPelanggan->setObjectName("labelPilihPelanggan");

        inputPesananLayout->addWidget(labelPilihPelanggan);

        comboPilihPelanggan = new QComboBox(cardInputPesanan);
        comboPilihPelanggan->setObjectName("comboPilihPelanggan");

        inputPesananLayout->addWidget(comboPilihPelanggan);

        labelJenisLayanan = new QLabel(cardInputPesanan);
        labelJenisLayanan->setObjectName("labelJenisLayanan");

        inputPesananLayout->addWidget(labelJenisLayanan);

        comboJenisLayanan = new QComboBox(cardInputPesanan);
        comboJenisLayanan->addItem(QString());
        comboJenisLayanan->addItem(QString());
        comboJenisLayanan->addItem(QString());
        comboJenisLayanan->setObjectName("comboJenisLayanan");

        inputPesananLayout->addWidget(comboJenisLayanan);

        rowBeratBayar = new QHBoxLayout();
        rowBeratBayar->setSpacing(14);
        rowBeratBayar->setObjectName("rowBeratBayar");
        colBerat = new QVBoxLayout();
        colBerat->setSpacing(6);
        colBerat->setObjectName("colBerat");
        labelBeratKg = new QLabel(cardInputPesanan);
        labelBeratKg->setObjectName("labelBeratKg");

        colBerat->addWidget(labelBeratKg);

        spinBeratKg = new QDoubleSpinBox(cardInputPesanan);
        spinBeratKg->setObjectName("spinBeratKg");
        spinBeratKg->setDecimals(2);
        spinBeratKg->setMinimum(0.000000000000000);
        spinBeratKg->setMaximum(100.000000000000000);
        spinBeratKg->setSingleStep(0.500000000000000);
        spinBeratKg->setValue(3.500000000000000);

        colBerat->addWidget(spinBeratKg);


        rowBeratBayar->addLayout(colBerat);

        colBayar = new QVBoxLayout();
        colBayar->setSpacing(6);
        colBayar->setObjectName("colBayar");
        labelPembayaranAwal = new QLabel(cardInputPesanan);
        labelPembayaranAwal->setObjectName("labelPembayaranAwal");

        colBayar->addWidget(labelPembayaranAwal);

        checkBayarLunas = new QCheckBox(cardInputPesanan);
        checkBayarLunas->setObjectName("checkBayarLunas");
        checkBayarLunas->setChecked(true);

        colBayar->addWidget(checkBayarLunas);


        rowBeratBayar->addLayout(colBayar);

        rowBeratBayar->setStretch(0, 1);
        rowBeratBayar->setStretch(1, 1);

        inputPesananLayout->addLayout(rowBeratBayar);

        inputPesananSpacer = new QSpacerItem(20, 30, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        inputPesananLayout->addItem(inputPesananSpacer);

        rowTombolPesanan = new QHBoxLayout();
        rowTombolPesanan->setSpacing(10);
        rowTombolPesanan->setObjectName("rowTombolPesanan");
        btnResetPesanan = new QPushButton(cardInputPesanan);
        btnResetPesanan->setObjectName("btnResetPesanan");

        rowTombolPesanan->addWidget(btnResetPesanan);

        btnHitungTarif = new QPushButton(cardInputPesanan);
        btnHitungTarif->setObjectName("btnHitungTarif");

        rowTombolPesanan->addWidget(btnHitungTarif);

        btnSimpanPesanan = new QPushButton(cardInputPesanan);
        btnSimpanPesanan->setObjectName("btnSimpanPesanan");

        rowTombolPesanan->addWidget(btnSimpanPesanan);

        rowTombolPesanan->setStretch(0, 3);
        rowTombolPesanan->setStretch(1, 3);
        rowTombolPesanan->setStretch(2, 5);

        inputPesananLayout->addLayout(rowTombolPesanan);

        helperValidasiPesanan = new QLabel(cardInputPesanan);
        helperValidasiPesanan->setObjectName("helperValidasiPesanan");
        helperValidasiPesanan->setAlignment(Qt::AlignCenter);
        helperValidasiPesanan->setWordWrap(true);

        inputPesananLayout->addWidget(helperValidasiPesanan);


        tabPesananLayout->addWidget(cardInputPesanan);

        cardPratinjauNota = new QFrame(tabPesananBaru);
        cardPratinjauNota->setObjectName("cardPratinjauNota");
        cardPratinjauNota->setProperty("card", QVariant(true));
        pratinjauNotaLayout = new QVBoxLayout(cardPratinjauNota);
        pratinjauNotaLayout->setSpacing(14);
        pratinjauNotaLayout->setObjectName("pratinjauNotaLayout");
        pratinjauNotaLayout->setContentsMargins(22, 20, 22, 20);
        headerPratinjauNota = new QHBoxLayout();
        headerPratinjauNota->setObjectName("headerPratinjauNota");
        titlePratinjauNota = new QLabel(cardPratinjauNota);
        titlePratinjauNota->setObjectName("titlePratinjauNota");

        headerPratinjauNota->addWidget(titlePratinjauNota);

        spacerPratinjauNota = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerPratinjauNota->addItem(spacerPratinjauNota);

        labelKodeNotaPreview = new QLabel(cardPratinjauNota);
        labelKodeNotaPreview->setObjectName("labelKodeNotaPreview");

        headerPratinjauNota->addWidget(labelKodeNotaPreview);


        pratinjauNotaLayout->addLayout(headerPratinjauNota);

        gridRingkasanNota = new QGridLayout();
        gridRingkasanNota->setObjectName("gridRingkasanNota");
        gridRingkasanNota->setVerticalSpacing(10);
        lblKeyPelanggan = new QLabel(cardPratinjauNota);
        lblKeyPelanggan->setObjectName("lblKeyPelanggan");

        gridRingkasanNota->addWidget(lblKeyPelanggan, 0, 0, 1, 1);

        labelPreviewPelanggan = new QLabel(cardPratinjauNota);
        labelPreviewPelanggan->setObjectName("labelPreviewPelanggan");

        gridRingkasanNota->addWidget(labelPreviewPelanggan, 0, 1, 1, 1, Qt::AlignRight);

        lblKeyPaket = new QLabel(cardPratinjauNota);
        lblKeyPaket->setObjectName("lblKeyPaket");

        gridRingkasanNota->addWidget(lblKeyPaket, 1, 0, 1, 1);

        labelPreviewPaket = new QLabel(cardPratinjauNota);
        labelPreviewPaket->setObjectName("labelPreviewPaket");

        gridRingkasanNota->addWidget(labelPreviewPaket, 1, 1, 1, 1, Qt::AlignRight);

        lblKeyKalkulasi = new QLabel(cardPratinjauNota);
        lblKeyKalkulasi->setObjectName("lblKeyKalkulasi");

        gridRingkasanNota->addWidget(lblKeyKalkulasi, 2, 0, 1, 1);

        labelPreviewKalkulasi = new QLabel(cardPratinjauNota);
        labelPreviewKalkulasi->setObjectName("labelPreviewKalkulasi");

        gridRingkasanNota->addWidget(labelPreviewKalkulasi, 2, 1, 1, 1, Qt::AlignRight);

        lblKeyEstimasi = new QLabel(cardPratinjauNota);
        lblKeyEstimasi->setObjectName("lblKeyEstimasi");

        gridRingkasanNota->addWidget(lblKeyEstimasi, 3, 0, 1, 1);

        labelPreviewDeadline = new QLabel(cardPratinjauNota);
        labelPreviewDeadline->setObjectName("labelPreviewDeadline");

        gridRingkasanNota->addWidget(labelPreviewDeadline, 3, 1, 1, 1, Qt::AlignRight);

        lblKeyStatusAwal = new QLabel(cardPratinjauNota);
        lblKeyStatusAwal->setObjectName("lblKeyStatusAwal");

        gridRingkasanNota->addWidget(lblKeyStatusAwal, 4, 0, 1, 1);

        labelPreviewStatusAwal = new QLabel(cardPratinjauNota);
        labelPreviewStatusAwal->setObjectName("labelPreviewStatusAwal");

        gridRingkasanNota->addWidget(labelPreviewStatusAwal, 4, 1, 1, 1, Qt::AlignRight);


        pratinjauNotaLayout->addLayout(gridRingkasanNota);

        boxTotalTagihan = new QFrame(cardPratinjauNota);
        boxTotalTagihan->setObjectName("boxTotalTagihan");
        totalTagihanLayout = new QHBoxLayout(boxTotalTagihan);
        totalTagihanLayout->setObjectName("totalTagihanLayout");
        totalTagihanLayout->setContentsMargins(18, 16, 18, 16);
        totalLeftLayout = new QVBoxLayout();
        totalLeftLayout->setSpacing(4);
        totalLeftLayout->setObjectName("totalLeftLayout");
        labelTotalCaption = new QLabel(boxTotalTagihan);
        labelTotalCaption->setObjectName("labelTotalCaption");

        totalLeftLayout->addWidget(labelTotalCaption);

        labelTotalHargaPreview = new QLabel(boxTotalTagihan);
        labelTotalHargaPreview->setObjectName("labelTotalHargaPreview");

        totalLeftLayout->addWidget(labelTotalHargaPreview);


        totalTagihanLayout->addLayout(totalLeftLayout);

        totalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        totalTagihanLayout->addItem(totalSpacer);

        labelStatusBayarPreview = new QLabel(boxTotalTagihan);
        labelStatusBayarPreview->setObjectName("labelStatusBayarPreview");

        totalTagihanLayout->addWidget(labelStatusBayarPreview, 0, Qt::AlignVCenter);


        pratinjauNotaLayout->addWidget(boxTotalTagihan);

        pratinjauSpacer = new QSpacerItem(20, 18, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        pratinjauNotaLayout->addItem(pratinjauSpacer);

        labelAcuanTarif = new QLabel(cardPratinjauNota);
        labelAcuanTarif->setObjectName("labelAcuanTarif");

        pratinjauNotaLayout->addWidget(labelAcuanTarif);

        rowAcuanTarif = new QHBoxLayout();
        rowAcuanTarif->setSpacing(10);
        rowAcuanTarif->setObjectName("rowAcuanTarif");
        btnPilihReguler = new QPushButton(cardPratinjauNota);
        btnPilihReguler->setObjectName("btnPilihReguler");

        rowAcuanTarif->addWidget(btnPilihReguler);

        btnPilihKilat = new QPushButton(cardPratinjauNota);
        btnPilihKilat->setObjectName("btnPilihKilat");

        rowAcuanTarif->addWidget(btnPilihKilat);

        btnPilihEkspres = new QPushButton(cardPratinjauNota);
        btnPilihEkspres->setObjectName("btnPilihEkspres");

        rowAcuanTarif->addWidget(btnPilihEkspres);


        pratinjauNotaLayout->addLayout(rowAcuanTarif);


        tabPesananLayout->addWidget(cardPratinjauNota);

        tabPesananLayout->setStretch(0, 5);
        tabPesananLayout->setStretch(1, 5);
        tabWidgetUtama->addTab(tabPesananBaru, QString());
        tabAntrean = new QWidget();
        tabAntrean->setObjectName("tabAntrean");
        tabAntreanLayout = new QVBoxLayout(tabAntrean);
        tabAntreanLayout->setSpacing(14);
        tabAntreanLayout->setObjectName("tabAntreanLayout");
        tabAntreanLayout->setContentsMargins(0, 6, 0, 0);
        cardToolbarAntrean = new QFrame(tabAntrean);
        cardToolbarAntrean->setObjectName("cardToolbarAntrean");
        cardToolbarAntrean->setProperty("card", QVariant(true));
        toolbarAntreanLayout = new QHBoxLayout(cardToolbarAntrean);
        toolbarAntreanLayout->setSpacing(10);
        toolbarAntreanLayout->setObjectName("toolbarAntreanLayout");
        toolbarAntreanLayout->setContentsMargins(16, 12, 16, 12);
        inputCariNota = new QLineEdit(cardToolbarAntrean);
        inputCariNota->setObjectName("inputCariNota");

        toolbarAntreanLayout->addWidget(inputCariNota);

        btnCariNota = new QPushButton(cardToolbarAntrean);
        btnCariNota->setObjectName("btnCariNota");

        toolbarAntreanLayout->addWidget(btnCariNota);

        comboFilterStatus = new QComboBox(cardToolbarAntrean);
        comboFilterStatus->addItem(QString());
        comboFilterStatus->addItem(QString());
        comboFilterStatus->addItem(QString());
        comboFilterStatus->addItem(QString());
        comboFilterStatus->addItem(QString());
        comboFilterStatus->setObjectName("comboFilterStatus");
        comboFilterStatus->setMinimumSize(QSize(155, 0));

        toolbarAntreanLayout->addWidget(comboFilterStatus);

        checkBelumLunas = new QCheckBox(cardToolbarAntrean);
        checkBelumLunas->setObjectName("checkBelumLunas");

        toolbarAntreanLayout->addWidget(checkBelumLunas);

        btnUrutkanDeadline = new QPushButton(cardToolbarAntrean);
        btnUrutkanDeadline->setObjectName("btnUrutkanDeadline");

        toolbarAntreanLayout->addWidget(btnUrutkanDeadline);

        toolbarAntreanLayout->setStretch(0, 4);

        tabAntreanLayout->addWidget(cardToolbarAntrean);

        cardDaftarAntrean = new QFrame(tabAntrean);
        cardDaftarAntrean->setObjectName("cardDaftarAntrean");
        cardDaftarAntrean->setProperty("card", QVariant(true));
        daftarAntreanLayout = new QVBoxLayout(cardDaftarAntrean);
        daftarAntreanLayout->setSpacing(12);
        daftarAntreanLayout->setObjectName("daftarAntreanLayout");
        daftarAntreanLayout->setContentsMargins(20, 16, 20, 16);
        headerDaftarAntrean = new QHBoxLayout();
        headerDaftarAntrean->setObjectName("headerDaftarAntrean");
        titleDaftarAntrean = new QLabel(cardDaftarAntrean);
        titleDaftarAntrean->setObjectName("titleDaftarAntrean");

        headerDaftarAntrean->addWidget(titleDaftarAntrean);

        spacerDaftarAntrean = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerDaftarAntrean->addItem(spacerDaftarAntrean);

        badgeUrutanAntrean = new QLabel(cardDaftarAntrean);
        badgeUrutanAntrean->setObjectName("badgeUrutanAntrean");

        headerDaftarAntrean->addWidget(badgeUrutanAntrean);


        daftarAntreanLayout->addLayout(headerDaftarAntrean);

        tableAntrean = new QTableWidget(cardDaftarAntrean);
        if (tableAntrean->columnCount() < 8)
            tableAntrean->setColumnCount(8);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(0, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(1, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(2, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(3, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(4, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(5, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(6, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableAntrean->setHorizontalHeaderItem(7, __qtablewidgetitem11);
        tableAntrean->setObjectName("tableAntrean");
        tableAntrean->setSelectionMode(QAbstractItemView::SingleSelection);
        tableAntrean->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableAntrean->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableAntrean->setColumnCount(8);

        daftarAntreanLayout->addWidget(tableAntrean);


        tabAntreanLayout->addWidget(cardDaftarAntrean);

        cardAksiNota = new QFrame(tabAntrean);
        cardAksiNota->setObjectName("cardAksiNota");
        cardAksiNota->setProperty("card", QVariant(true));
        aksiNotaLayout = new QHBoxLayout(cardAksiNota);
        aksiNotaLayout->setSpacing(12);
        aksiNotaLayout->setObjectName("aksiNotaLayout");
        aksiNotaLayout->setContentsMargins(18, 14, 18, 14);
        selectedNotaInfoLayout = new QVBoxLayout();
        selectedNotaInfoLayout->setSpacing(2);
        selectedNotaInfoLayout->setObjectName("selectedNotaInfoLayout");
        labelCaptionNotaTerpilih = new QLabel(cardAksiNota);
        labelCaptionNotaTerpilih->setObjectName("labelCaptionNotaTerpilih");

        selectedNotaInfoLayout->addWidget(labelCaptionNotaTerpilih);

        labelNotaTerpilih = new QLabel(cardAksiNota);
        labelNotaTerpilih->setObjectName("labelNotaTerpilih");

        selectedNotaInfoLayout->addWidget(labelNotaTerpilih);


        aksiNotaLayout->addLayout(selectedNotaInfoLayout);

        inputKodeNotaAksi = new QLineEdit(cardAksiNota);
        inputKodeNotaAksi->setObjectName("inputKodeNotaAksi");
        inputKodeNotaAksi->setMaximumSize(QSize(130, 16777215));

        aksiNotaLayout->addWidget(inputKodeNotaAksi);

        aksiNotaSpacer = new QSpacerItem(24, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        aksiNotaLayout->addItem(aksiNotaSpacer);

        comboUbahStatus = new QComboBox(cardAksiNota);
        comboUbahStatus->addItem(QString());
        comboUbahStatus->addItem(QString());
        comboUbahStatus->addItem(QString());
        comboUbahStatus->addItem(QString());
        comboUbahStatus->setObjectName("comboUbahStatus");
        comboUbahStatus->setMinimumSize(QSize(145, 0));

        aksiNotaLayout->addWidget(comboUbahStatus);

        btnUpdateStatus = new QPushButton(cardAksiNota);
        btnUpdateStatus->setObjectName("btnUpdateStatus");

        aksiNotaLayout->addWidget(btnUpdateStatus);

        btnKonfirmasiLunas = new QPushButton(cardAksiNota);
        btnKonfirmasiLunas->setObjectName("btnKonfirmasiLunas");

        aksiNotaLayout->addWidget(btnKonfirmasiLunas);

        btnHapusNota = new QPushButton(cardAksiNota);
        btnHapusNota->setObjectName("btnHapusNota");

        aksiNotaLayout->addWidget(btnHapusNota);


        tabAntreanLayout->addWidget(cardAksiNota);

        tabAntreanLayout->setStretch(1, 1);
        tabWidgetUtama->addTab(tabAntrean, QString());
        tabStatistik = new QWidget();
        tabStatistik->setObjectName("tabStatistik");
        statistikContentLayout = new QVBoxLayout(tabStatistik);
        statistikContentLayout->setSpacing(14);
        statistikContentLayout->setObjectName("statistikContentLayout");
        statistikContentLayout->setContentsMargins(0, 6, 0, 0);
        rowKpiUtama = new QHBoxLayout();
        rowKpiUtama->setSpacing(14);
        rowKpiUtama->setObjectName("rowKpiUtama");
        groupPendapatanLunas = new QGroupBox(tabStatistik);
        groupPendapatanLunas->setObjectName("groupPendapatanLunas");
        groupPendapatanLunas->setProperty("kpiPrimary", QVariant(true));
        kpiLunasLayout = new QVBoxLayout(groupPendapatanLunas);
        kpiLunasLayout->setSpacing(4);
        kpiLunasLayout->setObjectName("kpiLunasLayout");
        lblTitleLunas = new QLabel(groupPendapatanLunas);
        lblTitleLunas->setObjectName("lblTitleLunas");

        kpiLunasLayout->addWidget(lblTitleLunas);

        labelPendapatanLunas = new QLabel(groupPendapatanLunas);
        labelPendapatanLunas->setObjectName("labelPendapatanLunas");

        kpiLunasLayout->addWidget(labelPendapatanLunas);

        labelSubLunas = new QLabel(groupPendapatanLunas);
        labelSubLunas->setObjectName("labelSubLunas");

        kpiLunasLayout->addWidget(labelSubLunas);


        rowKpiUtama->addWidget(groupPendapatanLunas);

        groupTotalPiutang = new QGroupBox(tabStatistik);
        groupTotalPiutang->setObjectName("groupTotalPiutang");
        groupTotalPiutang->setProperty("kpiPrimary", QVariant(true));
        kpiPiutangLayout = new QVBoxLayout(groupTotalPiutang);
        kpiPiutangLayout->setSpacing(4);
        kpiPiutangLayout->setObjectName("kpiPiutangLayout");
        lblTitlePiutang = new QLabel(groupTotalPiutang);
        lblTitlePiutang->setObjectName("lblTitlePiutang");

        kpiPiutangLayout->addWidget(lblTitlePiutang);

        labelTotalPiutang = new QLabel(groupTotalPiutang);
        labelTotalPiutang->setObjectName("labelTotalPiutang");

        kpiPiutangLayout->addWidget(labelTotalPiutang);

        labelSubPiutang = new QLabel(groupTotalPiutang);
        labelSubPiutang->setObjectName("labelSubPiutang");

        kpiPiutangLayout->addWidget(labelSubPiutang);


        rowKpiUtama->addWidget(groupTotalPiutang);

        groupAntreanAktif = new QGroupBox(tabStatistik);
        groupAntreanAktif->setObjectName("groupAntreanAktif");
        groupAntreanAktif->setProperty("kpiPrimary", QVariant(true));
        kpiAktifLayout = new QVBoxLayout(groupAntreanAktif);
        kpiAktifLayout->setSpacing(4);
        kpiAktifLayout->setObjectName("kpiAktifLayout");
        lblTitleAktif = new QLabel(groupAntreanAktif);
        lblTitleAktif->setObjectName("lblTitleAktif");

        kpiAktifLayout->addWidget(lblTitleAktif);

        labelAntreanAktif = new QLabel(groupAntreanAktif);
        labelAntreanAktif->setObjectName("labelAntreanAktif");

        kpiAktifLayout->addWidget(labelAntreanAktif);

        labelSubAktif = new QLabel(groupAntreanAktif);
        labelSubAktif->setObjectName("labelSubAktif");

        kpiAktifLayout->addWidget(labelSubAktif);


        rowKpiUtama->addWidget(groupAntreanAktif);

        rowKpiUtama->setStretch(0, 1);
        rowKpiUtama->setStretch(1, 1);
        rowKpiUtama->setStretch(2, 1);

        statistikContentLayout->addLayout(rowKpiUtama);

        rowKpiPendukung = new QHBoxLayout();
        rowKpiPendukung->setSpacing(14);
        rowKpiPendukung->setObjectName("rowKpiPendukung");
        groupTotalBerat = new QGroupBox(tabStatistik);
        groupTotalBerat->setObjectName("groupTotalBerat");
        groupTotalBerat->setProperty("kpiSecondary", QVariant(true));
        kpiBeratLayout = new QVBoxLayout(groupTotalBerat);
        kpiBeratLayout->setSpacing(3);
        kpiBeratLayout->setObjectName("kpiBeratLayout");
        lblTitleBerat = new QLabel(groupTotalBerat);
        lblTitleBerat->setObjectName("lblTitleBerat");

        kpiBeratLayout->addWidget(lblTitleBerat);

        labelTotalBerat = new QLabel(groupTotalBerat);
        labelTotalBerat->setObjectName("labelTotalBerat");

        kpiBeratLayout->addWidget(labelTotalBerat);

        labelSubBerat = new QLabel(groupTotalBerat);
        labelSubBerat->setObjectName("labelSubBerat");

        kpiBeratLayout->addWidget(labelSubBerat);


        rowKpiPendukung->addWidget(groupTotalBerat);

        groupJumlahPelanggan = new QGroupBox(tabStatistik);
        groupJumlahPelanggan->setObjectName("groupJumlahPelanggan");
        groupJumlahPelanggan->setProperty("kpiSecondary", QVariant(true));
        kpiPelangganLayout = new QVBoxLayout(groupJumlahPelanggan);
        kpiPelangganLayout->setSpacing(3);
        kpiPelangganLayout->setObjectName("kpiPelangganLayout");
        lblTitlePelanggan = new QLabel(groupJumlahPelanggan);
        lblTitlePelanggan->setObjectName("lblTitlePelanggan");

        kpiPelangganLayout->addWidget(lblTitlePelanggan);

        labelJumlahPelanggan = new QLabel(groupJumlahPelanggan);
        labelJumlahPelanggan->setObjectName("labelJumlahPelanggan");

        kpiPelangganLayout->addWidget(labelJumlahPelanggan);

        labelPelangganTeraktif = new QLabel(groupJumlahPelanggan);
        labelPelangganTeraktif->setObjectName("labelPelangganTeraktif");

        kpiPelangganLayout->addWidget(labelPelangganTeraktif);


        rowKpiPendukung->addWidget(groupJumlahPelanggan);

        groupRasioPelunasan = new QGroupBox(tabStatistik);
        groupRasioPelunasan->setObjectName("groupRasioPelunasan");
        groupRasioPelunasan->setProperty("kpiSecondary", QVariant(true));
        kpiRasioLayout = new QVBoxLayout(groupRasioPelunasan);
        kpiRasioLayout->setSpacing(6);
        kpiRasioLayout->setObjectName("kpiRasioLayout");
        lblTitleRasio = new QLabel(groupRasioPelunasan);
        lblTitleRasio->setObjectName("lblTitleRasio");

        kpiRasioLayout->addWidget(lblTitleRasio);

        labelRasioPelunasan = new QLabel(groupRasioPelunasan);
        labelRasioPelunasan->setObjectName("labelRasioPelunasan");

        kpiRasioLayout->addWidget(labelRasioPelunasan);

        progressRasioLunas = new QProgressBar(groupRasioPelunasan);
        progressRasioLunas->setObjectName("progressRasioLunas");
        progressRasioLunas->setValue(0);
        progressRasioLunas->setTextVisible(false);

        kpiRasioLayout->addWidget(progressRasioLunas);


        rowKpiPendukung->addWidget(groupRasioPelunasan);

        rowKpiPendukung->setStretch(0, 1);
        rowKpiPendukung->setStretch(1, 1);
        rowKpiPendukung->setStretch(2, 1);

        statistikContentLayout->addLayout(rowKpiPendukung);

        rowBottomStatistik = new QHBoxLayout();
        rowBottomStatistik->setSpacing(16);
        rowBottomStatistik->setObjectName("rowBottomStatistik");
        cardRekapLayanan = new QFrame(tabStatistik);
        cardRekapLayanan->setObjectName("cardRekapLayanan");
        cardRekapLayanan->setProperty("card", QVariant(true));
        rekapLayananLayout = new QVBoxLayout(cardRekapLayanan);
        rekapLayananLayout->setSpacing(12);
        rekapLayananLayout->setObjectName("rekapLayananLayout");
        rekapLayananLayout->setContentsMargins(20, 18, 20, 18);
        headerRekapLayanan = new QHBoxLayout();
        headerRekapLayanan->setObjectName("headerRekapLayanan");
        titleRekapLayanan = new QLabel(cardRekapLayanan);
        titleRekapLayanan->setObjectName("titleRekapLayanan");

        headerRekapLayanan->addWidget(titleRekapLayanan);

        spacerRekapLayanan = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        headerRekapLayanan->addItem(spacerRekapLayanan);

        badgeRekapStruct = new QLabel(cardRekapLayanan);
        badgeRekapStruct->setObjectName("badgeRekapStruct");

        headerRekapLayanan->addWidget(badgeRekapStruct);


        rekapLayananLayout->addLayout(headerRekapLayanan);

        tableRekapLayanan = new QTableWidget(cardRekapLayanan);
        if (tableRekapLayanan->columnCount() < 5)
            tableRekapLayanan->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tableRekapLayanan->setHorizontalHeaderItem(0, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tableRekapLayanan->setHorizontalHeaderItem(1, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tableRekapLayanan->setHorizontalHeaderItem(2, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tableRekapLayanan->setHorizontalHeaderItem(3, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tableRekapLayanan->setHorizontalHeaderItem(4, __qtablewidgetitem16);
        tableRekapLayanan->setObjectName("tableRekapLayanan");
        tableRekapLayanan->setSelectionMode(QAbstractItemView::NoSelection);
        tableRekapLayanan->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableRekapLayanan->setColumnCount(5);

        rekapLayananLayout->addWidget(tableRekapLayanan);


        rowBottomStatistik->addWidget(cardRekapLayanan);

        cardProporsiOmzet = new QFrame(tabStatistik);
        cardProporsiOmzet->setObjectName("cardProporsiOmzet");
        cardProporsiOmzet->setProperty("card", QVariant(true));
        proporsiOmzetLayout = new QVBoxLayout(cardProporsiOmzet);
        proporsiOmzetLayout->setSpacing(12);
        proporsiOmzetLayout->setObjectName("proporsiOmzetLayout");
        proporsiOmzetLayout->setContentsMargins(20, 18, 20, 18);
        titleProporsiOmzet = new QLabel(cardProporsiOmzet);
        titleProporsiOmzet->setObjectName("titleProporsiOmzet");

        proporsiOmzetLayout->addWidget(titleProporsiOmzet);

        donutChartHost = new QWidget(cardProporsiOmzet);
        donutChartHost->setObjectName("donutChartHost");
        donutChartHost->setMinimumSize(QSize(280, 190));

        proporsiOmzetLayout->addWidget(donutChartHost);

        btnRefreshRekap = new QPushButton(cardProporsiOmzet);
        btnRefreshRekap->setObjectName("btnRefreshRekap");

        proporsiOmzetLayout->addWidget(btnRefreshRekap);

        proporsiOmzetLayout->setStretch(1, 1);

        rowBottomStatistik->addWidget(cardProporsiOmzet);

        rowBottomStatistik->setStretch(0, 6);
        rowBottomStatistik->setStretch(1, 4);

        statistikContentLayout->addLayout(rowBottomStatistik);

        statistikContentLayout->setStretch(2, 1);
        tabWidgetUtama->addTab(tabStatistik, QString());

        workspaceLayout->addWidget(tabWidgetUtama);


        rootLayout->addWidget(workspaceContainer);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidgetUtama->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "LaundryTrack - Kasir & Antrean Laundry", nullptr));
        appTitleLabel->setText(QCoreApplication::translate("MainWindow", "LaundryTrack", nullptr));
        appSubtitleLabel->setText(QCoreApplication::translate("MainWindow", "Kasir & Antrean Laundry (C++ / Qt 6)", nullptr));
        titleTambahPelanggan->setText(QCoreApplication::translate("MainWindow", "Tambah Pelanggan Baru", nullptr));
        titleTambahPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        subtitleTambahPelanggan->setText(QCoreApplication::translate("MainWindow", "ID dibuat otomatis dan langsung masuk ke pilihan Tab Pesanan Baru.", nullptr));
        subtitleTambahPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "sectionSubtitle", nullptr)));
        labelNamaPelanggan->setText(QCoreApplication::translate("MainWindow", "Nama Pelanggan", nullptr));
        labelNamaPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        inputNamaPelanggan->setPlaceholderText(QCoreApplication::translate("MainWindow", "Masukkan nama lengkap pelanggan", nullptr));
        labelNoHp->setText(QCoreApplication::translate("MainWindow", "Nomor HP / WhatsApp", nullptr));
        labelNoHp->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        inputNoHp->setPlaceholderText(QCoreApplication::translate("MainWindow", "Contoh: 081234567890", nullptr));
        labelJudulIdOtomatis->setText(QCoreApplication::translate("MainWindow", "ID Pelanggan Berikutnya", nullptr));
        labelJudulIdOtomatis->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        labelIdOtomatis->setText(QCoreApplication::translate("MainWindow", "PLG004", nullptr));
        badgeIdAuto->setText(QCoreApplication::translate("MainWindow", "Otomatis", nullptr));
        badgeIdAuto->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeOcean", nullptr)));
        btnSimpanPelanggan->setText(QCoreApplication::translate("MainWindow", "Simpan Pelanggan", nullptr));
        btnSimpanPelanggan->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "primary", nullptr)));
        btnBersihkanForm->setText(QCoreApplication::translate("MainWindow", "Bersihkan Form", nullptr));
        helperValidasiPelanggan->setText(QCoreApplication::translate("MainWindow", "Validasi: nama dan nomor HP wajib diisi; tanda koma dibersihkan otomatis agar aman untuk berkas CSV.", nullptr));
        helperValidasiPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        titleDaftarPelanggan->setText(QCoreApplication::translate("MainWindow", "Daftar Pelanggan Terdaftar", nullptr));
        titleDaftarPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        badgeJumlahPelanggan->setText(QCoreApplication::translate("MainWindow", "0 Pelanggan", nullptr));
        badgeJumlahPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeNeutral", nullptr)));
        btnHapusPelanggan->setText(QCoreApplication::translate("MainWindow", "Hapus Pelanggan", nullptr));
        btnHapusPelanggan->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "danger", nullptr)));
        QTableWidgetItem *___qtablewidgetitem = tablePelanggan->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tablePelanggan->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "NAMA PELANGGAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tablePelanggan->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "NO. HP / WA", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tablePelanggan->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "TRANSAKSI", nullptr));
        labelSumberPelanggan->setText(QCoreApplication::translate("MainWindow", "Penyimpanan permanen: data/pelanggan.csv", nullptr));
        labelSumberPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelSinkronPelanggan->setText(QCoreApplication::translate("MainWindow", "Sinkron otomatis ke Tab Pesanan Baru", nullptr));
        labelSinkronPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeOcean", nullptr)));
        tabWidgetUtama->setTabText(tabWidgetUtama->indexOf(tabPelanggan), QCoreApplication::translate("MainWindow", "Pelanggan", nullptr));
        titleInputPesanan->setText(QCoreApplication::translate("MainWindow", "Input Pesanan Laundry", nullptr));
        titleInputPesanan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        badgeTarifAuto->setText(QCoreApplication::translate("MainWindow", "Tarif Otomatis", nullptr));
        badgeTarifAuto->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeViolet", nullptr)));
        labelPilihPelanggan->setText(QCoreApplication::translate("MainWindow", "Pilih Pelanggan", nullptr));
        labelPilihPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        labelJenisLayanan->setText(QCoreApplication::translate("MainWindow", "Jenis Paket Layanan", nullptr));
        labelJenisLayanan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        comboJenisLayanan->setItemText(0, QCoreApplication::translate("MainWindow", "Ekspres \302\267 Rp12.000/kg \302\267 Selesai 6 jam", nullptr));
        comboJenisLayanan->setItemText(1, QCoreApplication::translate("MainWindow", "Kilat \302\267 Rp9.000/kg \302\267 Selesai 24 jam", nullptr));
        comboJenisLayanan->setItemText(2, QCoreApplication::translate("MainWindow", "Reguler \302\267 Rp6.000/kg \302\267 Selesai 48 jam", nullptr));

        labelBeratKg->setText(QCoreApplication::translate("MainWindow", "Berat Cucian (kg)", nullptr));
        labelBeratKg->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        spinBeratKg->setSuffix(QCoreApplication::translate("MainWindow", " kg", nullptr));
        labelPembayaranAwal->setText(QCoreApplication::translate("MainWindow", "Pembayaran Awal", nullptr));
        labelPembayaranAwal->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        checkBayarLunas->setText(QCoreApplication::translate("MainWindow", "Bayar Lunas", nullptr));
        btnResetPesanan->setText(QCoreApplication::translate("MainWindow", "Reset Form", nullptr));
        btnHitungTarif->setText(QCoreApplication::translate("MainWindow", "Hitung Tarif", nullptr));
        btnHitungTarif->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "outlineOcean", nullptr)));
        btnSimpanPesanan->setText(QCoreApplication::translate("MainWindow", "Simpan Pesanan", nullptr));
        btnSimpanPesanan->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "primary", nullptr)));
        helperValidasiPesanan->setText(QCoreApplication::translate("MainWindow", "Validasi: pelanggan wajib dipilih dan berat timbangan harus lebih dari 0 kg.", nullptr));
        helperValidasiPesanan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        titlePratinjauNota->setText(QCoreApplication::translate("MainWindow", "Pratinjau Nota Pesanan", nullptr));
        titlePratinjauNota->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        labelKodeNotaPreview->setText(QCoreApplication::translate("MainWindow", "NT-004", nullptr));
        labelKodeNotaPreview->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeOcean", nullptr)));
        lblKeyPelanggan->setText(QCoreApplication::translate("MainWindow", "Pelanggan", nullptr));
        lblKeyPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelPreviewPelanggan->setText(QCoreApplication::translate("MainWindow", "Belum dipilih", nullptr));
        labelPreviewPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        lblKeyPaket->setText(QCoreApplication::translate("MainWindow", "Paket Layanan", nullptr));
        lblKeyPaket->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelPreviewPaket->setText(QCoreApplication::translate("MainWindow", "Ekspres", nullptr));
        labelPreviewPaket->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeViolet", nullptr)));
        lblKeyKalkulasi->setText(QCoreApplication::translate("MainWindow", "Kalkulasi", nullptr));
        lblKeyKalkulasi->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelPreviewKalkulasi->setText(QCoreApplication::translate("MainWindow", "3,50 kg x Rp12.000", nullptr));
        labelPreviewKalkulasi->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        lblKeyEstimasi->setText(QCoreApplication::translate("MainWindow", "Estimasi Selesai", nullptr));
        lblKeyEstimasi->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelPreviewDeadline->setText(QCoreApplication::translate("MainWindow", "6 jam deadline", nullptr));
        labelPreviewDeadline->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeAmber", nullptr)));
        lblKeyStatusAwal->setText(QCoreApplication::translate("MainWindow", "Status Awal", nullptr));
        lblKeyStatusAwal->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        labelPreviewStatusAwal->setText(QCoreApplication::translate("MainWindow", "Menunggu", nullptr));
        labelPreviewStatusAwal->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeNeutral", nullptr)));
        labelTotalCaption->setText(QCoreApplication::translate("MainWindow", "TOTAL TAGIHAN", nullptr));
        labelTotalHargaPreview->setText(QCoreApplication::translate("MainWindow", "Rp42.000", nullptr));
        labelStatusBayarPreview->setText(QCoreApplication::translate("MainWindow", "Lunas", nullptr));
        labelAcuanTarif->setText(QCoreApplication::translate("MainWindow", "Acuan Tarif Paket (klik untuk memilih cepat)", nullptr));
        labelAcuanTarif->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        btnPilihReguler->setText(QCoreApplication::translate("MainWindow", "Reguler\n"
"Rp6.000/kg\n"
"48 jam", nullptr));
        btnPilihReguler->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "tierCard", nullptr)));
        btnPilihKilat->setText(QCoreApplication::translate("MainWindow", "Kilat\n"
"Rp9.000/kg\n"
"24 jam", nullptr));
        btnPilihKilat->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "tierCard", nullptr)));
        btnPilihEkspres->setText(QCoreApplication::translate("MainWindow", "Ekspres\n"
"Rp12.000/kg\n"
"6 jam", nullptr));
        btnPilihEkspres->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "tierCard", nullptr)));
        tabWidgetUtama->setTabText(tabWidgetUtama->indexOf(tabPesananBaru), QCoreApplication::translate("MainWindow", "Pesanan Baru", nullptr));
        inputCariNota->setPlaceholderText(QCoreApplication::translate("MainWindow", "Cari kode nota (NT-001) atau nama pelanggan...", nullptr));
        btnCariNota->setText(QCoreApplication::translate("MainWindow", "Cari", nullptr));
        btnCariNota->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "primary", nullptr)));
        comboFilterStatus->setItemText(0, QCoreApplication::translate("MainWindow", "Status: Semua", nullptr));
        comboFilterStatus->setItemText(1, QCoreApplication::translate("MainWindow", "Menunggu", nullptr));
        comboFilterStatus->setItemText(2, QCoreApplication::translate("MainWindow", "Dicuci", nullptr));
        comboFilterStatus->setItemText(3, QCoreApplication::translate("MainWindow", "Selesai", nullptr));
        comboFilterStatus->setItemText(4, QCoreApplication::translate("MainWindow", "Diambil", nullptr));

        checkBelumLunas->setText(QCoreApplication::translate("MainWindow", "Belum Lunas", nullptr));
        btnUrutkanDeadline->setText(QCoreApplication::translate("MainWindow", "Urutkan Deadline", nullptr));
        btnUrutkanDeadline->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "outlineOcean", nullptr)));
        titleDaftarAntrean->setText(QCoreApplication::translate("MainWindow", "Daftar Antrean Prioritas", nullptr));
        titleDaftarAntrean->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        badgeUrutanAntrean->setText(QCoreApplication::translate("MainWindow", "Urutan: Default", nullptr));
        badgeUrutanAntrean->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeOcean", nullptr)));
        QTableWidgetItem *___qtablewidgetitem4 = tableAntrean->horizontalHeaderItem(0);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "KODE NOTA", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableAntrean->horizontalHeaderItem(1);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "PELANGGAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableAntrean->horizontalHeaderItem(2);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "LAYANAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableAntrean->horizontalHeaderItem(3);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "BERAT", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableAntrean->horizontalHeaderItem(4);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "TOTAL", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableAntrean->horizontalHeaderItem(5);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "DEADLINE", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableAntrean->horizontalHeaderItem(6);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainWindow", "STATUS CUCIAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableAntrean->horizontalHeaderItem(7);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainWindow", "PEMBAYARAN", nullptr));
        labelCaptionNotaTerpilih->setText(QCoreApplication::translate("MainWindow", "NOTA TERPILIH", nullptr));
        labelCaptionNotaTerpilih->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelNotaTerpilih->setText(QCoreApplication::translate("MainWindow", "Belum ada nota dipilih", nullptr));
        labelNotaTerpilih->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "fieldLabel", nullptr)));
        inputKodeNotaAksi->setPlaceholderText(QCoreApplication::translate("MainWindow", "Kode nota", nullptr));
        comboUbahStatus->setItemText(0, QCoreApplication::translate("MainWindow", "Menunggu", nullptr));
        comboUbahStatus->setItemText(1, QCoreApplication::translate("MainWindow", "Dicuci", nullptr));
        comboUbahStatus->setItemText(2, QCoreApplication::translate("MainWindow", "Selesai", nullptr));
        comboUbahStatus->setItemText(3, QCoreApplication::translate("MainWindow", "Diambil", nullptr));

        btnUpdateStatus->setText(QCoreApplication::translate("MainWindow", "Update Status", nullptr));
        btnUpdateStatus->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "primary", nullptr)));
        btnKonfirmasiLunas->setText(QCoreApplication::translate("MainWindow", "Konfirmasi Lunas", nullptr));
        btnKonfirmasiLunas->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "success", nullptr)));
        btnHapusNota->setText(QCoreApplication::translate("MainWindow", "Hapus Nota", nullptr));
        btnHapusNota->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "danger", nullptr)));
        tabWidgetUtama->setTabText(tabWidgetUtama->indexOf(tabAntrean), QCoreApplication::translate("MainWindow", "Antrean && Nota", nullptr));
        groupPendapatanLunas->setTitle(QString());
        lblTitleLunas->setText(QCoreApplication::translate("MainWindow", "Pendapatan Lunas", nullptr));
        lblTitleLunas->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelPendapatanLunas->setText(QCoreApplication::translate("MainWindow", "Rp0", nullptr));
        labelPendapatanLunas->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueSuccess", nullptr)));
        labelSubLunas->setText(QCoreApplication::translate("MainWindow", "0 nota sudah dibayar", nullptr));
        labelSubLunas->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        groupTotalPiutang->setTitle(QString());
        lblTitlePiutang->setText(QCoreApplication::translate("MainWindow", "Total Piutang", nullptr));
        lblTitlePiutang->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelTotalPiutang->setText(QCoreApplication::translate("MainWindow", "Rp0", nullptr));
        labelTotalPiutang->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueDanger", nullptr)));
        labelSubPiutang->setText(QCoreApplication::translate("MainWindow", "0 nota belum lunas", nullptr));
        labelSubPiutang->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        groupAntreanAktif->setTitle(QString());
        lblTitleAktif->setText(QCoreApplication::translate("MainWindow", "Antrean Aktif", nullptr));
        lblTitleAktif->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelAntreanAktif->setText(QCoreApplication::translate("MainWindow", "0 nota", nullptr));
        labelAntreanAktif->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueAccent", nullptr)));
        labelSubAktif->setText(QCoreApplication::translate("MainWindow", "Belum diambil pelanggan", nullptr));
        labelSubAktif->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        groupTotalBerat->setTitle(QString());
        lblTitleBerat->setText(QCoreApplication::translate("MainWindow", "Total Berat Cucian", nullptr));
        lblTitleBerat->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelTotalBerat->setText(QCoreApplication::translate("MainWindow", "0,0 kg", nullptr));
        labelTotalBerat->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueSecondary", nullptr)));
        labelSubBerat->setText(QCoreApplication::translate("MainWindow", "Rata-rata nota: Rp0", nullptr));
        labelSubBerat->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        groupJumlahPelanggan->setTitle(QString());
        lblTitlePelanggan->setText(QCoreApplication::translate("MainWindow", "Pelanggan Terdaftar", nullptr));
        lblTitlePelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelJumlahPelanggan->setText(QCoreApplication::translate("MainWindow", "0 orang", nullptr));
        labelJumlahPelanggan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueSecondary", nullptr)));
        labelPelangganTeraktif->setText(QCoreApplication::translate("MainWindow", "Teraktif: -", nullptr));
        labelPelangganTeraktif->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "helperText", nullptr)));
        groupRasioPelunasan->setTitle(QString());
        lblTitleRasio->setText(QCoreApplication::translate("MainWindow", "Rasio Pelunasan", nullptr));
        lblTitleRasio->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiLabel", nullptr)));
        labelRasioPelunasan->setText(QCoreApplication::translate("MainWindow", "0,0%", nullptr));
        labelRasioPelunasan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "kpiValueSecondary", nullptr)));
        titleRekapLayanan->setText(QCoreApplication::translate("MainWindow", "Rekap per Jenis Layanan", nullptr));
        titleRekapLayanan->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        badgeRekapStruct->setText(QCoreApplication::translate("MainWindow", "struct RekapLayanan", nullptr));
        badgeRekapStruct->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "badgeOcean", nullptr)));
        QTableWidgetItem *___qtablewidgetitem12 = tableRekapLayanan->horizontalHeaderItem(0);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("MainWindow", "LAYANAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableRekapLayanan->horizontalHeaderItem(1);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("MainWindow", "NOTA", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableRekapLayanan->horizontalHeaderItem(2);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("MainWindow", "BERAT", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableRekapLayanan->horizontalHeaderItem(3);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("MainWindow", "PENDAPATAN", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableRekapLayanan->horizontalHeaderItem(4);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("MainWindow", "KONTRIBUSI OMZET", nullptr));
        titleProporsiOmzet->setText(QCoreApplication::translate("MainWindow", "Kontribusi Omzet per Paket Layanan", nullptr));
        titleProporsiOmzet->setProperty("role", QVariant(QCoreApplication::translate("MainWindow", "cardTitle", nullptr)));
        btnRefreshRekap->setText(QCoreApplication::translate("MainWindow", "Refresh Rekap", nullptr));
        btnRefreshRekap->setProperty("variant", QVariant(QCoreApplication::translate("MainWindow", "primary", nullptr)));
        tabWidgetUtama->setTabText(tabWidgetUtama->indexOf(tabStatistik), QCoreApplication::translate("MainWindow", "Statistik && Rekap", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
