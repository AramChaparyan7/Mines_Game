#ifndef WELCOMEWINDOW_H
#define WELCOMEWINDOW_H

#include <QLabel>
#include <QWidget>
#include <QPushButton>
#include <QMessageBox>
#include <QMainWindow>
#include <QLayout>

class WelcomeWindow : public QMainWindow {
    Q_OBJECT

public:
    WelcomeWindow();
    ~WelcomeWindow();
    void difficultySelected(int rows, int cols, int mines);


private:
    QLabel* entry;
    QLabel* diffChoose;
    QPushButton* rules;
    QPushButton* about;
    QPushButton* easy;
    QPushButton* medium;
    QPushButton* hard;
};

#endif // WELCOMEWINDOW_H
