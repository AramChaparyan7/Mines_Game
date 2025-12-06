#include "StatusPanel.h"

StatusPanel::StatusPanel(int mines, QWidget* parent) : QWidget(parent) {
    mineCounter = new QLabel("Mines left " + QString::number(mines), this);
    QTime time(0, 0, 0);
    gametimer = new QTimer(this);

    gametimer->start(1000);
    timer = new QLabel("00:00", this);
    back = new QPushButton("Back to menu", this);
    restart = new QPushButton(this);
    setFaceState(GameState::Playing);

    QHBoxLayout* layout = new QHBoxLayout();
    layout->addWidget(mineCounter);
    layout->addWidget(timer);
    layout->addWidget(back);
    layout->addWidget(restart);
    setLayout(layout);

    connect(gametimer, &QTimer::timeout, this, [=]() mutable {
        time = time.addSecs(1);
        timer->setText(time.toString("mm:ss"));
    });
    connect(back, &QPushButton::clicked, this, [=]() {
        emit backtoMenu();
    });
}

void StatusPanel::setFaceState(GameState state) {
    switch(state) {
          case GameState::Playing:
              restart->setText("😊");
              break;
          case GameState::Won:
              restart->setText("😎");
              break;
          case GameState::Lost:
              restart->setText("💀");
              break;
    }
    connect(restart, &QPushButton::clicked, this, [=]() {
        emit restartGame();
    });
}


StatusPanel::~StatusPanel() {}
