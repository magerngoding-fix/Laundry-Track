#include "mainwindow.h"

#include <QApplication>
#include <QColor>
#include <QFile>
#include <QPalette>
#include <QStyleFactory>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName("LaundryTrack");
    app.setStyle(QStyleFactory::create("Fusion"));

    QPalette pal;
    pal.setColor(QPalette::Window, QColor("#F1F5F9"));
    pal.setColor(QPalette::WindowText, QColor("#0F172A"));
    pal.setColor(QPalette::Base, QColor("#FFFFFF"));
    pal.setColor(QPalette::Text, QColor("#0F172A"));
    pal.setColor(QPalette::PlaceholderText, QColor("#475569"));
    pal.setColor(QPalette::Button, QColor("#F8FAFC"));
    pal.setColor(QPalette::ButtonText, QColor("#0F172A"));
    pal.setColor(QPalette::Highlight, QColor("#0369A1"));
    pal.setColor(QPalette::HighlightedText, QColor("#FFFFFF"));
    app.setPalette(pal);

    QFile qss(":/style.qss");
    if (qss.open(QIODevice::ReadOnly | QIODevice::Text)) {
        app.setStyleSheet(QString::fromUtf8(qss.readAll()));
    }

    MainWindow window;
    window.show();
    return app.exec();
}
