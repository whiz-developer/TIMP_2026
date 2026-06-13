#include <QApplication>
#include "mainwindow.h"

int main(int argc, char* argv[])
{
    QApplication a(argc, argv);
    QApplication::setApplicationName("TIMP 2026 Client");
    QApplication::setApplicationVersion("1.0");
    QApplication::setOrganizationName("MAMI");

    MainWindow w;
    w.show();

    return QApplication::exec();
}
