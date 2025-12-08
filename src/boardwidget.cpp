#include "boardwidget.h"

BoardWidget::BoardWidget(int rows, int cols, int mines, QWidget* parent) : QWidget(parent) {
    QGridLayout* boardLayout = new QGridLayout();
    int n = 0;
    setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    for(int i = 0; i < rows; ++i) {
        board.push_back({});
        for(int j = 0; j < cols; ++j) {
            Cell* newCell = new Cell(i, j, static_cast<CellState>(n++), this);
            if(n > 5) {
                n = 0;
            }
            board[i].push_back(newCell);
            boardLayout->addWidget(newCell, i, j);
            connect(newCell, &Cell::leftClicked, this, &BoardWidget::cellLeftClicked);
             connect(newCell, &Cell::rightClicked, this, &BoardWidget::cellRightClicked);
        }
    }
    boardLayout->setSpacing(3);
    setLayout(boardLayout);
}

void BoardWidget::cellLeftClicked(int row, int col) {
    board[row][col]->reveal();
}

void BoardWidget::cellRightClicked(int row, int col) {
    board[row][col]->putFlag();
}


BoardWidget::~BoardWidget() {}
