#include "AppManager.h"

AppManager::AppManager() {
    createWelcomeWindow();
}

AppManager::~AppManager() {
}

void AppManager::createWelcomeWindow() {
    welcomewindow = new WelcomeWindow();
    welcomewindow->setAttribute(Qt::WA_DeleteOnClose);
    welcomewindow->show();
    connect(welcomewindow, &WelcomeWindow::difficultySelected, this, [this](int row, int col, int mines) {
        createMainWindow(row, col, mines);
        closeWelcomeWindow();
    });
}

void AppManager::createMainWindow(int rows, int cols, int mines) {
    mainwindow = new MainWindow(rows, cols, mines);
    mainwindow->setAttribute(Qt::WA_DeleteOnClose);
    mainwindow->show();
    connect(mainwindow, &MainWindow::startNewGame, this, [this](int row, int col, int mines) {
        closeMainWindow();
        createMainWindow(row, col, mines);
    });
    connect(mainwindow, &MainWindow::openWelcomeWindow, this, [this]() {
        createWelcomeWindow();
        closeMainWindow();
    });
    connect(mainwindow, &MainWindow::exitGame, this, [this](){
        closeMainWindow();
    });
}

void AppManager::closeWelcomeWindow() {
    if(welcomewindow) {
        welcomewindow->close();
        welcomewindow->deleteLater();
        welcomewindow = nullptr;
    }
}

void AppManager::closeMainWindow() {
    if(mainwindow) {
        mainwindow->close();
        mainwindow->deleteLater();
        mainwindow = nullptr;
    }
}

