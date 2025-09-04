// SignalsSlotsTab.h
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class SignalsSlotsTab : public QWidget {
    Q_OBJECT
public:
    SignalsSlotsTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* button;
};
