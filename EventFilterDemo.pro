QT += widgets

CONFIG += c++17
TEMPLATE = app
TARGET = EventFilterDemo

SOURCES += \
    main.cpp \
    mainwindow.cpp \
    digitfilter.cpp \
    hotkeyfilter.cpp

HEADERS += \
    mainwindow.h \
    digitfilter.h \
    hotkeyfilter.h

msvc: QMAKE_CXXFLAGS += /utf-8
