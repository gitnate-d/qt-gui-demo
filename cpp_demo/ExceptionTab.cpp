// ExceptionTab.cpp
// Implements the ExceptionTab class for the Qt GUI demo
#include "ExceptionTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <stdexcept>

ExceptionTab::ExceptionTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "Exception Handling in C++:\n"
        "try { throw std::runtime_error(\"Error!\"); } catch (const std::exception& e) { }\n"
        "Exceptions let you handle errors gracefully."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    throwButton = new QPushButton("Throw Exception");
    layout->addWidget(throwButton);
    connect(throwButton, &QPushButton::clicked, this, [&]() {
        try {
            throw std::runtime_error("Error!");
        } catch (const std::exception& e) {
            result->setText("Caught exception: " + QString::fromStdString(e.what()));
        }
    });
}
