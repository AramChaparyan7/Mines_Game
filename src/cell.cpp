#include "cell.h"

Cell::Cell(int row, int col, CellState state, QWidget* parent) : QPushButton(parent), row{row}, col{col} {
    setMinimumSize(10, 10);
    setState(state, 4);
    setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
}

int Cell::getRow() {
    return row;
}

int Cell::getCol() {
    return col;
}

void Cell::mousePressEvent(QMouseEvent* event) {
    if(event->button() == Qt::LeftButton) {
        emit leftClicked(row, col);
        QPushButton::mousePressEvent(event);
    }
    else if(event->button() == Qt::RightButton) {
        emit rightClicked(row, col);
        QPushButton::mousePressEvent(event);
    }
}

void Cell::setState(CellState state, int number) {
    this->state = state;
    if(state == CellState::Flagged) {
        setIcon(QIcon(":/icons/flag.png"));
    } else if(state == CellState::RevealedMine) {
        setIcon(QIcon(":/icons/mine.png"));
    } else if(state == CellState::RevealedWrongFlag) {
        setIcon(QIcon(":/icons/WrongFlag.png"));
    } else if(state == CellState::RevealedMine) {
        setIcon(QIcon(":/icons/mine.png"));
    } else {
        setText(QString::number(number));
    }
}

void Cell::reveal() {

}
void Cell::putFlag() {

}
