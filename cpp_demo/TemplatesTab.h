// TemplatesTab.h
// Declares the TemplatesTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class TemplatesTab : public QWidget {
    Q_OBJECT
public:
    TemplatesTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* intButton;
    QPushButton* doubleButton;
};
