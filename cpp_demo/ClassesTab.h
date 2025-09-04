// ClassesTab.h
// Declares the ClassesTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QSpinBox>
#include <QPushButton>

class ClassesTab : public QWidget {
    Q_OBJECT
public:
    ClassesTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QLineEdit* titleEdit;
    QLineEdit* authorEdit;
    QSpinBox* pagesSpin;
    QPushButton* createButton;
    QPushButton* titleButton;
    QPushButton* authorButton;
    QPushButton* pagesButton;
};
