// TemplatesTab.cpp
// Implements the TemplatesTab class for the Qt GUI demo
#include "TemplatesTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

// Example template function
template<typename T>
T square(T x) { return x * x; }

TemplatesTab::TemplatesTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "Templates in C++:\n"
        "template<typename T> T square(T x) { return x * x; }\n"
        "Templates let you write generic code."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    intButton = new QPushButton("Square 5 (int)");
    doubleButton = new QPushButton("Square 2.5 (double)");
    layout->addWidget(intButton);
    layout->addWidget(doubleButton);
    connect(intButton, &QPushButton::clicked, this, [this]() {
        result->setText("Result: " + QString::number(square<int>(5)));
    });
    connect(doubleButton, &QPushButton::clicked, this, [this]() {
        result->setText("Result: " + QString::number(square<double>(2.5)));
    });
}
