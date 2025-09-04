// LambdaTab.h
// Declares the LambdaTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class LambdaTab : public QWidget {
    Q_OBJECT
public:
    LambdaTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* lambdaButton;
};
