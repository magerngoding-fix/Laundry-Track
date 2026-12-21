#pragma once

#include <QHBoxLayout>
#include <QLabel>
#include <QLocale>
#include <QProgressBar>
#include <QStyle>
#include <QTableWidgetItem>
#include <QWidget>
#include <cmath>

namespace UiHelp {

inline void repolish(QWidget* w) {
    w->style()->unpolish(w);
    w->style()->polish(w);
    w->update();
}

inline QString formatRp(double nilai) {
    static const QLocale id(QLocale::Indonesian, QLocale::Indonesia);
    return (nilai < 0 ? "-Rp" : "Rp") + id.toString(qAbs(llround(nilai)));
}

inline QString formatKg(double nilai, int digit = 1) {
    return QString::number(nilai, 'f', digit).replace('.', ',');
}

inline QString rolePaket(const QString& layanan) {
    if (layanan == "Ekspres") return "badgeViolet";
    if (layanan == "Kilat") return "badgeAmber";
    return "badgeOcean";
}

inline QTableWidgetItem* buatItem(const QString& teks, bool bold = false, const QString& warna = "") {
    auto* it = new QTableWidgetItem(teks);
    if (bold) {
        QFont f = it->font();
        f.setBold(true);
        it->setFont(f);
    }
    if (!warna.isEmpty()) it->setForeground(QColor(warna));
    return it;
}

inline QWidget* buatBadge(const QString& teks, const QString& role, Qt::Alignment align = Qt::AlignCenter) {
    auto* box = new QWidget();
    box->setAttribute(Qt::WA_TranslucentBackground);
    auto* lay = new QHBoxLayout(box);
    lay->setContentsMargins(4, 4, 4, 4);
    lay->setAlignment(align);
    auto* lbl = new QLabel(teks, box);
    lbl->setProperty("role", role);
    lbl->setAlignment(Qt::AlignCenter);
    lbl->setContentsMargins(4, 0, 4, 0);
    lay->addWidget(lbl);
    return box;
}

inline QWidget* buatBarOmzet(double persen, const QString& warna) {
    auto* box = new QWidget();
    box->setAttribute(Qt::WA_TranslucentBackground);
    auto* row = new QHBoxLayout(box);
    row->setContentsMargins(6, 6, 6, 6);
    auto* bar = new QProgressBar(box);
    bar->setRange(0, 100);
    bar->setValue(qBound(0, qRound(persen), 100));
    bar->setTextVisible(false);
    bar->setFixedHeight(8);
    bar->setStyleSheet(QString("QProgressBar{background:#E2E8F0;border:none;border-radius:4px;}QProgressBar::chunk{background:%1;border-radius:4px;}").arg(warna));
    auto* pct = new QLabel(formatKg(persen) + "%", box);
    pct->setMinimumWidth(46);
    pct->setAlignment(Qt::AlignRight | Qt::AlignVCenter);
    row->addWidget(bar, 1);
    row->addWidget(pct);
    return box;
}

}
