#ifndef WELCOMEWINDOW_H
#define WELCOMEWINDOW_H

#include "mainwindow.h"
#include <QLabel>
#include <QWidget>
#include <QPushButton>
#include <QMessageBox>
#include <QMainWindow>
#include <QLayout>
#include <QFile>

class WelcomeWindow : public QMainWindow {
    Q_OBJECT

public:
    WelcomeWindow();
    ~WelcomeWindow();
    void start(int rows, int cols, int mines);
    void difficultySelected(int rows, int cols, int mines);


private:
    QLabel* entry;
    QLabel* diffChoose;
    QPushButton* rules;
    QPushButton* about;
    QPushButton* easy;
    QPushButton* medium;
    QPushButton* hard;
};

#endif // WELCOMEWINDOW_H
