// LayoutsTab.cpp
#include "LayoutsTab.h"
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QGridLayout>
#include <QLabel>
#include <QPushButton>

LayoutsTab::LayoutsTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* mainLayout = new QVBoxLayout(this);
    mainLayout->addWidget(new QLabel("QVBoxLayout (vertical):"));
    QVBoxLayout* vLayout = new QVBoxLayout;
    vLayout->addWidget(new QPushButton("Button 1"));
    vLayout->addWidget(new QPushButton("Button 2"));
    QWidget* vWidget = new QWidget;
    vWidget->setLayout(vLayout);
    mainLayout->addWidget(vWidget);
    mainLayout->addWidget(new QLabel("QHBoxLayout (horizontal):"));
    QHBoxLayout* hLayout = new QHBoxLayout;
    hLayout->addWidget(new QPushButton("Button A"));
    hLayout->addWidget(new QPushButton("Button B"));
    QWidget* hWidget = new QWidget;
    hWidget->setLayout(hLayout);
    mainLayout->addWidget(hWidget);
    mainLayout->addWidget(new QLabel("QGridLayout (grid):"));
    QGridLayout* gLayout = new QGridLayout;
    gLayout->addWidget(new QPushButton("(0,0)"), 0, 0);
    gLayout->addWidget(new QPushButton("(0,1)"), 0, 1);
    gLayout->addWidget(new QPushButton("(1,0)"), 1, 0);
    gLayout->addWidget(new QPushButton("(1,1)"), 1, 1);
    QWidget* gWidget = new QWidget;
    gWidget->setLayout(gLayout);
    mainLayout->addWidget(gWidget);
}
