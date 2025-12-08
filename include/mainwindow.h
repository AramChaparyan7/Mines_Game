#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "boardwidget.h"
#include "StatusPanel.h"
#include <iostream>
#include <QDebug>
#include <QLabel>
#include <QMainWindow>
#include <QMenuBar>
#include <QPushButton>
#include <QGuiApplication>
#include <QScreen>

class StatusPanel;

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(int rows, int cols, int mines, QWidget *parent = nullptr);
    void setActions();
    void setPanel(int rows, int cols, int mines);
    void setBoard(int rows, int cols, int mines);
    void cellLeftCLicked(int row, int col);
    void cellRightCLicked(int row, int col);
    ~MainWindow();
signals:
    void startNewGame(int rows, int cols, int mines);
    void openWelcomeWindow();
    void exitGame();

private:
    BoardWidget* board;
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
