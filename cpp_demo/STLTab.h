// STLTab.h
// Declares the STLTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class STLTab : public QWidget {
    Q_OBJECT
public:
    STLTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* vectorButton;
    QPushButton* mapButton;
};
