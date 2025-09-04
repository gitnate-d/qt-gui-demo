// VariableAssignmentTab.cpp
// Implements the VariableAssignmentTab class for the Qt GUI demo
#include "VariableAssignmentTab.h"
#include <QVBoxLayout>
#include <QLabel>

VariableAssignmentTab::VariableAssignmentTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this); // Create a vertical layout and set it for the tab

    // Create a QLabel to display an explanation of variable assignment
    QLabel* explanation = new QLabel(
        "Variable Assignment in C++:\n"
        "int a = 5;\n"
        "double b = 3.14;\n"
        "char c = 'x';"
    );
    layout->addWidget(explanation); // Add the explanation label to the layout

    // Create a QLabel to show the result of the assignments
    QLabel* result = new QLabel("a = 5, b = 3.14, c = 'x'");
    layout->addWidget(result); // Add the result label to the layout
}
