// TimersTab.h
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QTimer>

class TimersTab : public QWidget {
    Q_OBJECT
public:
    TimersTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QLabel* statusLabel;
    QPushButton* startButton;
    QPushButton* stopButton;
    QTimer* timer;
    std::shared_ptr<int> count;
};
