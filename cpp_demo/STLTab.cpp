// STLTab.cpp
// Implements the STLTab class for the Qt GUI demo
#include "STLTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <vector>
#include <map>

STLTab::STLTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "STL Containers in C++:\n"
        "std::vector<int> v = {1,2,3};\n"
        "std::map<QString, int> m;\n"
        "STL provides powerful data structures."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    vectorButton = new QPushButton("Show Vector");
    mapButton = new QPushButton("Show Map");
    layout->addWidget(vectorButton);
    layout->addWidget(mapButton);
    connect(vectorButton, &QPushButton::clicked, this, [this]() {
        std::vector<int> v = {1,2,3};
        QString s = "Vector: ";
        for (int x : v) s += QString::number(x) + " ";
        result->setText(s);
    });
    connect(mapButton, &QPushButton::clicked, this, [this]() {
        std::map<QString, int> m;
        m["apple"] = 5;
        m["banana"] = 3;
        QString s = "Map: ";
        for (const auto& pair : m) s += pair.first + ":" + QString::number(pair.second) + " ";
        result->setText(s);
    });
}
