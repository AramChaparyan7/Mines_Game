#include "mainwindow.h"

MainWindow::MainWindow(int rows, int cols, int mines, QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("The mines Game");
    setWindowIcon(QIcon(":/icons/app_icon.png"));
    setMinimumSize(cols * 30 + 50, rows * 30 + 200);

    menu = this->menuBar();
    game = menu->addMenu("Game menu");
    help = menu->addMenu("Help");
    changeDiff = menu->addMenu("Change Difficulty");
    newGame = new QAction("New Game", this);
    exit = new QAction("Exit", this);
    rules = new QAction("Show Rules", this);
    easy = new QAction("Easy", this);
    medium = new QAction("Medium", this);
    hard = new QAction("Hard", this);
    game->addAction(newGame);
    game->addAction(exit);
    help->addAction(rules);
    changeDiff->addAction(easy);
    changeDiff->addAction(medium);
    changeDiff->addAction(hard);
    setActions();

    setPanel(rows, cols, mines);
    setBoard(rows, cols, mines);

    QVBoxLayout* vlayout = new QVBoxLayout();
    QHBoxLayout* hlayout = new QHBoxLayout();
    hlayout->addWidget(statusPanel);
    hlayout->setAlignment(Qt::AlignTop);
    vlayout->addLayout(hlayout);
    vlayout->addWidget(board);
    vlayout->setAlignment(board, Qt::AlignCenter);
    QWidget* central = new QWidget(this);
    setCentralWidget(central);
    central->setLayout(vlayout);
}

void MainWindow::setPanel(int rows, int cols, int mines) {
    statusPanel = new StatusPanel(mines);
    statusPanel->show();
    connect(statusPanel, &StatusPanel::backtoMenu, this, [=]() {
        WelcomeWindow* wm  = new WelcomeWindow();
        wm->setAttribute(Qt::WA_DeleteOnClose);
        wm->show();
        this->close();
    });
    connect(statusPanel, &StatusPanel::restartGame, this, [=]() {
        MainWindow* main = new MainWindow(rows, cols, mines, nullptr);
        main->setAttribute(Qt::WA_DeleteOnClose);
        main->show();
        this->close();
    });
}

void MainWindow::setActions() {
    connect(newGame, &QAction::triggered, [=]() {
        WelcomeWindow* wm  = new WelcomeWindow();
        wm->setAttribute(Qt::WA_DeleteOnClose);
        wm->show();
        this->close();
    });
    connect(exit, &QAction::triggered, [=]() {
        this->close();
    });
    connect(rules, &QAction::triggered, [=]() {
        QString rule =
            "Mines Game Rules:\n"
            "\n"
            "1. The board contains hidden mines.\n"
            "2. Your goal is to open all safe cells.\n"
            "3. Clicking a mine results in losing the game.\n"
            "4. Numbers show how many mines are touching that cell.\n"
            "5. Use right-click to place or remove a flag on a suspected mine.\n"
            "6. Clear the board without hitting a mine to win.";
        QMessageBox::information(this, "Rules", rule);
    });
    connect(easy, &QAction::triggered, [=]() {
        MainWindow* main  = new MainWindow(9, 9, 10);
        main->setAttribute(Qt::WA_DeleteOnClose);
        main->show();
        this->close();
    });
    connect(medium, &QAction::triggered, [=]() {
        MainWindow* main  = new MainWindow(16, 16, 40);
        main->setAttribute(Qt::WA_DeleteOnClose);
        main->show();
        this->close();
    });
    connect(hard, &QAction::triggered, [=]() {
        MainWindow* main  = new MainWindow(16, 30, 99);
        main->setAttribute(Qt::WA_DeleteOnClose);
        main->show();
        this->close();
    });
}

void MainWindow::setBoard(int rows, int cols, int mines) {
    board = new BoardWidget(rows, cols, mines, this);
    board->show();
}


MainWindow::~MainWindow() {}
