// FunctionsTab.h
// Declares the FunctionsTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class FunctionsTab : public QWidget {
    Q_OBJECT
public:
    FunctionsTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* button;
};
