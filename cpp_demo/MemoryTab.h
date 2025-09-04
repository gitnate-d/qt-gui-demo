// MemoryTab.h
// Declares the MemoryTab class
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class MemoryTab : public QWidget {
    Q_OBJECT
public:
    MemoryTab(QWidget* parent = nullptr);
private:
    QLabel* result;
    QPushButton* rawButton;
    QPushButton* smartButton;
};
