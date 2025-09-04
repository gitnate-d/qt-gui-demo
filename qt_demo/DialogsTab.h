// DialogsTab.h
#pragma once
#include <QWidget>
#include <QLabel>
#include <QPushButton>

class DialogsTab : public QWidget {
    Q_OBJECT
public:
    DialogsTab(QWidget* parent = nullptr);
private:
    QLabel* fileLabel;
    QWidget* colorWidget;
    QLabel* fontLabel;
    QPushButton* fileBtn;
    QPushButton* colorBtn;
    QPushButton* fontBtn;
    QPushButton* msgBtn;
};
