// FunctionsTab.cpp
// Implements the FunctionsTab class for the Qt GUI demo
#include "FunctionsTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

// Example C++ function to demonstrate
int add(int a, int b) {
    return a + b;
}

FunctionsTab::FunctionsTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this); // Create a vertical layout

    // Explanation label: describes functions in C++
    QLabel* explanation = new QLabel(
        "Functions in C++:\n"
        "int add(int a, int b) { return a + b; }\n"
        "This function adds two integers and returns the result."
    );
    layout->addWidget(explanation); // Add explanation to layout

    // Result label: will show the output of the function when the button is pressed
    result = new QLabel("Result: ");
    layout->addWidget(result); // Add result label to layout

    // Button to call the test function
    button = new QPushButton("Test add(2, 3)");
    layout->addWidget(button); // Add button to layout

    // Connect button click to function call and update result label
    connect(button, &QPushButton::clicked, this, [this]() {
        int output = add(2, 3);
        result->setText(QString("Result: %1").arg(output));
    });
}
