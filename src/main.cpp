#include "mainwindow.h"
#include "WelcomeWindow.h"
#include "AppManager.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    AppManager appm;
    return a.exec();
}
