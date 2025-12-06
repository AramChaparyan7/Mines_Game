#include "boardwidget.h"

BoardWidget::BoardWidget(int rows, int cols, int mines, QWidget* parent) : QWidget(parent) {
    QGridLayout* boardLayout = new QGridLayout();
    for(int i = 0; i < rows; ++i) {
        board.push_back({});
        for(int j = 0; j < cols; ++j) {
            Cell* newCell = new Cell(i, j, this);
            board[i].push_back(newCell);
            boardLayout->addWidget(newCell, i, j);
            connect(newCell, &Cell::leftClicked, this, &BoardWidget::cellLeftClicked);
             connect(newCell, &Cell::rightClicked, this, &BoardWidget::cellRightClicked);
        }
    }
    boardLayout->setSpacing(3);
    boardLayout->setContentsMargins(0, 0, 0, 0);
    this->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    setLayout(boardLayout);
}

void BoardWidget::cellLeftClicked(int row, int col) {
    board[row][col]->setStyleSheet("background-color: grey;");
    std::cout << "Left clicked " << row << " " << col << std::endl;
}

void BoardWidget::cellRightClicked(int row, int col) {
    board[row][col]->setIcon(QIcon(":/icons/flag.png"));
    std::cout << "Right clicked " << row << " " << col << std::endl;
}


BoardWidget::~BoardWidget() {}
