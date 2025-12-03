#include "mainwindow.h"
#include "WelcomeWindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    WelcomeWindow ww;
    ww.show();
    //MainWindow w;
    //w.show();
    return a.exec();
}
