#include "WelcomeWindow.h"

WelcomeWindow::WelcomeWindow() {
    setWindowTitle("WelcomeWindow");
    setWindowIcon(QIcon(":/icons/app_icon.png"));

    QFile file(":/WelcomeStyle.qss");
    if(file.open(QFile::ReadOnly)) {
        setStyleSheet(file.readAll());
    }
    entry = new QLabel("Welcome to mine game", this);
    diffChoose = new QLabel("Set difficulty", this);
    entry->setAlignment(Qt::AlignCenter);
    diffChoose->setAlignment(Qt::AlignCenter);
    easy = new QPushButton("Easy 9X9 10 mines", this);
    medium = new QPushButton("Medium 16X16 40 mines", this);
    hard = new QPushButton("Hard 16X30 99 mines", this);
    rules = new QPushButton("Rules of the game", this);
    about = new QPushButton("About", this);


    QHBoxLayout* gamemod = new QHBoxLayout();
    QVBoxLayout* layout = new QVBoxLayout();
    QHBoxLayout* aboutlayout = new QHBoxLayout();
    QHBoxLayout* rulelayout = new QHBoxLayout();
    gamemod->addWidget(easy);
    gamemod->addWidget(medium);
    gamemod->addWidget(hard);
    rulelayout->addStretch(1);
    rulelayout->addWidget(rules);
    rulelayout->addStretch(1);
    aboutlayout->addStretch(1);
    aboutlayout->addWidget(about);
    aboutlayout->addStretch(1);
    layout->addWidget(entry, 1);
    layout->addWidget(diffChoose, 1);
    layout->addLayout(gamemod, 1);
    layout->addStretch(1);
    layout->addLayout(rulelayout, 1);
    layout->addLayout(aboutlayout, 1);
    QWidget* central = new QWidget(this);
    setCentralWidget(central);
    central->setLayout(layout);
    QString rule =
        "Mines Game Rules:\n"
        "\n"
        "1. The board contains hidden mines.\n"
        "2. Your goal is to open all safe cells.\n"
        "3. Clicking a mine results in losing the game.\n"
        "4. Numbers show how many mines are touching that cell.\n"
        "5. Use right-click to place or remove a flag on a suspected mine.\n"
        "6. Clear the board without hitting a mine to win.";


    connect(easy, &QPushButton::clicked, [=]() {difficultySelected(9, 9, 10);});
    connect(medium, &QPushButton::clicked, [=]() {difficultySelected(16, 16, 40);});
    connect(hard, &QPushButton::clicked, [=]() {difficultySelected(16, 30, 99);});
    connect(about, &QPushButton::clicked, [=]() {QMessageBox::information(this, "About", "Mines Game\nDeveloper: Aram Chaparyan\nTechnologies: Qt Widgets, C++\nPurpose: Educational project");});
    connect(rules, &QPushButton::clicked, [=]() {QMessageBox::information(this, "Rules", rule);});
};

WelcomeWindow::~WelcomeWindow() {}

void WelcomeWindow::difficultySelected(int rows, int cols, int mines) {
    MainWindow* main  = new MainWindow(rows, cols, mines);
    main->setAttribute(Qt::WA_DeleteOnClose);
    main->show();
    this->close();
}
