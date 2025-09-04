// ExceptionTab.h
// Declares the ExceptionTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class ExceptionTab : public QWidget {
    Q_OBJECT
public:
    ExceptionTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* throwButton;
};
