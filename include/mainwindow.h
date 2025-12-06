#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "StatusPanel.h"
#include <QDebug>
#include <QLabel>
#include <QMainWindow>
#include <QMenuBar>
#include <QPushButton>

class StatusPanel;

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(int rows, int cols, int mines, QWidget *parent = nullptr);
    void setActions();
    ~MainWindow();

private:
    StatusPanel* statusPanel;
    QMenuBar* menu;
    QMenu* game;
    QMenu* help;
    QMenu* changeDiff;
    QAction* newGame;
    QAction* exit;
    QAction* easy;
    QAction* medium;
    QAction* hard;
    QAction* rules;
};
#endif // MAINWINDOW_H
