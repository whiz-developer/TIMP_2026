TEMPLATE = app
TARGET = UnitTests
CONFIG += c++17 console testcase

QT += core sql testlib gui network

LIBS += -lcrypto

INCLUDEPATH += $$PWD/../EchoServer

SOURCES += \
    tst_funcforserver_test.cpp \
    ../EchoServer/functionsforserver.cpp