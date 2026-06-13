TEMPLATE = app
TARGET = EchoServer
CONFIG += c++17

QT += core network gui sql

LIBS += -lcrypto

INCLUDEPATH += $$PWD

HEADERS += \
    dataBase.h \
    functionsforserver.h \
    mytcpserver.h

SOURCES += \
    functionsforserver.cpp \
    main.cpp \
    mytcpserver.cpp