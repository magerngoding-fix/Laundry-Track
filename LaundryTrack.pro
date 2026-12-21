QT       += core gui
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
CONFIG   += c++17

TARGET   = LaundryTrack
TEMPLATE = app

INCLUDEPATH += $$PWD $$PWD/include $$PWD/widgets

SOURCES += \
    main.cpp \
    mainwindow.cpp \
    widgets/brand_mark_widget.cpp \
    widgets/donut_chart_widget.cpp

HEADERS += \
    mainwindow.h \
    widgets/brand_mark_widget.h \
    widgets/donut_chart_widget.h \
    widgets/ui_helpers.h

exists(include/models.h):        HEADERS += include/models.h
else: exists(models.h):          HEADERS += models.h

exists(include/csv_manager.h):   HEADERS += include/csv_manager.h
exists(src/csv_manager.cpp):     SOURCES += src/csv_manager.cpp

exists(include/laundry_logic.h): HEADERS += include/laundry_logic.h
else: exists(laundry_logic.h):   HEADERS += laundry_logic.h
exists(src/laundry_logic.cpp):   SOURCES += src/laundry_logic.cpp
else: exists(laundry_logic.cpp): SOURCES += laundry_logic.cpp

FORMS += mainwindow.ui
RESOURCES += resources/resources.qrc
