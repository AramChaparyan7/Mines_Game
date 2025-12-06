#ifndef CELL_H
#define CELL_H

#include <QPushButton>
#include <QMouseEvent>

class Cell : public QPushButton{
    Q_OBJECT
public:
    Cell(int row, int col, QWidget* parent = nullptr);
    int getRow();
    int getCol();
signals:
    void leftClicked(int row, int col);
    void rightClicked(int row, int col);
protected:
    void mousePressEvent(QMouseEvent* event) override;
private:
    int row;
    int col;
};

#endif // CELL_H
