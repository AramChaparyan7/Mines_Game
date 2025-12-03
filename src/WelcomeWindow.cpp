#include "WelcomeWindow.h"

WelcomeWindow::WelcomeWindow() {
    setWindowTitle("WelcomeWindow");
    entry = new QLabel("Welcome to mine game", this);
    entry->setAlignment(Qt::AlignCenter);
    easy = new QPushButton("Easy 9X9 10 mines", this);
    medium = new QPushButton("Medium 16X16 40 mines", this);
    hard = new QPushButton("Hard 16X30 99 mines", this);
    rules = new QPushButton("Rules of the game", this);
    about = new QPushButton("About", this);

    QHBoxLayout* gamemod = new QHBoxLayout();
    QVBoxLayout* layout = new QVBoxLayout();
    gamemod->addWidget(easy);
    gamemod->addWidget(medium);
    gamemod->addWidget(hard);
    layout->addWidget(entry, 1);
    layout->addLayout(gamemod, 1);
    layout->addStretch(1);
    layout->addWidget(rules, 1);
    layout->addWidget(about, 1);
    layout->addStretch(1);
    QWidget* central = new QWidget(this);
    setCentralWidget(central);
    central->setLayout(layout);
};

WelcomeWindow::~WelcomeWindow() {}

void WelcomeWindow::difficultySelected(int rows, int cols, int mines) {

}
