TEMPLATE = app
TARGET = Client
CONFIG += c++17

QT += core gui widgets network

HEADERS += \
    connectiondialog.h \
    mainwindow.h

SOURCES += \
    connectiondialog.cpp \
    main.cpp \
    mainwindow.cpp