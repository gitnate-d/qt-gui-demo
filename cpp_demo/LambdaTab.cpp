// LambdaTab.cpp
// Implements the LambdaTab class for the Qt GUI demo
#include "LambdaTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

LambdaTab::LambdaTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "Lambda Expressions in C++:\n"
        "auto add = [](int a, int b) { return a + b; };\n"
        "Lambdas are anonymous functions you can use inline."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    lambdaButton = new QPushButton("Test Lambda");
    layout->addWidget(lambdaButton);
    connect(lambdaButton, &QPushButton::clicked, this, [this]() {
        auto add = [](int a, int b) { return a + b; };
        result->setText("Result: " + QString::number(add(2, 3)));
    });
}
