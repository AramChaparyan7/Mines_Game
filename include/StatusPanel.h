#ifndef STATUSPANEL_H
#define STATUSPANEL_H

#include "WelcomeWindow.h"
#include <QLabel>
#include <QWidget>
#include <QPushButton>
#include <QMessageBox>
#include <QMainWindow>
#include <QLayout>
#include <QTimer>
#include <QTime>


enum class GameState {
    Playing, Won, Lost
};

class StatusPanel : public QWidget {
    Q_OBJECT

public:
    StatusPanel(int mines, QWidget* parent = nullptr);
    void setFaceState(GameState state);
    ~StatusPanel();

signals:
    void backtoMenu();
    void restartGame();

private:
    QTimer* gametimer;
    QLabel* mineCounter;
    QLabel* timer;
    QPushButton* restart;
    QLabel* difficulty;
    QPushButton* back;
};

#endif
