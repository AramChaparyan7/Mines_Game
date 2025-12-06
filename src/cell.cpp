#include "cell.h"

Cell::Cell(int row, int col, QWidget* parent) : QPushButton(parent), row{row}, col{col} {
    setFixedSize(30, 30);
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
