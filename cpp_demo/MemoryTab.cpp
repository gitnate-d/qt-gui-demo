// MemoryTab.cpp
// Implements the MemoryTab class for the Qt GUI demo
#include "MemoryTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <memory>

MemoryTab::MemoryTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "Memory Management in C++:\n"
        "int* p = new int(5); delete p;\n"
        "std::unique_ptr<int> up(new int(5));\n"
        "Smart pointers help manage memory automatically."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    rawButton = new QPushButton("Raw Pointer");
    smartButton = new QPushButton("Smart Pointer");
    layout->addWidget(rawButton);
    layout->addWidget(smartButton);
    connect(rawButton, &QPushButton::clicked, this, [&]() {
        int* p = new int(5);
        result->setText("Raw pointer value: " + QString::number(*p));
        delete p;
    });
    connect(smartButton, &QPushButton::clicked, this, [this]() {
        std::unique_ptr<int> up(new int(10));
        result->setText("Smart pointer value: " + QString::number(*up));
    });
}
