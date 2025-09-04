// SignalsSlotsTab.cpp
#include "SignalsSlotsTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

SignalsSlotsTab::SignalsSlotsTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel("Signals & Slots: Click the button to update the label.");
    layout->addWidget(explanation);
    result = new QLabel("Button not clicked yet.");
    layout->addWidget(result);
    button = new QPushButton("Click Me");
    layout->addWidget(button);
    connect(button, &QPushButton::clicked, this, [this]() {
        result->setText("Button clicked!");
    });
}
