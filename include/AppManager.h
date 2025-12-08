#ifndef APPMANAGER_H
#define APPMANAGER_H

#include "mainwindow.h"
#include "WelcomeWindow.h"
#include <QObject>

class AppManager : public QObject{
    Q_OBJECT
public:
    AppManager();
    ~AppManager();
    void createWelcomeWindow();
    void createMainWindow(int rows, int cols, int mines);
    void closeWelcomeWindow();
    void closeMainWindow();
private:
    MainWindow* mainwindow;
    WelcomeWindow* welcomewindow;
};

#endif // APPMANAGER_H
