#ifndef BOARDWIDGET_H
#define BOARDWIDGET_H

#include <iostream>
#include "cell.h"
#include <QObject>
#include <QWidget>
#include <vector>
#include <QLayout>

class BoardWidget : public QWidget{
    Q_OBJECT
public:
    BoardWidget(int rows, int cols, int mines, QWidget* parent = nullptr);
    void cellLeftClicked(int row, int col);
    void cellRightClicked(int row, int col);
    ~BoardWidget();
private:
    std::vector<std::vector<Cell*>> board;
};

#endif // BOARDWIDGET_H
