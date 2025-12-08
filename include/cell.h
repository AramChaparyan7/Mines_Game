#ifndef CELL_H
#define CELL_H

#include <QPushButton>
#include <QMouseEvent>

enum class CellState {
    Covered, Flagged, RevealedEmpty, RevealedNumber, RevealedMine, RevealedWrongFlag
};

class Cell : public QPushButton{
    Q_OBJECT
public:
    Cell(int row, int col, CellState state = CellState::Covered, QWidget* parent = nullptr);
    int getRow();
    int getCol();
    void setState(CellState state, int number);
    void reveal();
    void putFlag();
signals:
    void leftClicked(int row, int col);
    void rightClicked(int row, int col);
protected:
    void mousePressEvent(QMouseEvent* event) override;
private:
    CellState state;
    int row;
    int col;
};

#endif // CELL_H
