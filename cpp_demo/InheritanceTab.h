// InheritanceTab.h
// Declares the InheritanceTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class InheritanceTab : public QWidget {
    Q_OBJECT
public:
    InheritanceTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* dogButton;
    QPushButton* catButton;
};
