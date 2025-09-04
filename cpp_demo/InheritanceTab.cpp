// InheritanceTab.cpp
// Implements the InheritanceTab class for the Qt GUI demo
#include "InheritanceTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

// Example base and derived classes
class Animal {
public:
    virtual QString speak() const { return "(silence)"; }
    virtual ~Animal() {}
};
class Dog : public Animal {
public:
    QString speak() const override { return "Woof!"; }
};
class Cat : public Animal {
public:
    QString speak() const override { return "Meow!"; }
};

InheritanceTab::InheritanceTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel(
        "Inheritance & Polymorphism in C++:\n"
        "class Animal { virtual QString speak() const; };\n"
        "class Dog : public Animal { QString speak() const override; };\n"
        "class Cat : public Animal { QString speak() const override; };\n"
        "Polymorphism lets you call speak() on any Animal pointer."
    );
    layout->addWidget(explanation);
    result = new QLabel("Result: ");
    layout->addWidget(result);
    dogButton = new QPushButton("Dog Speak");
    catButton = new QPushButton("Cat Speak");
    layout->addWidget(dogButton);
    layout->addWidget(catButton);
    Animal* dog = new Dog;
    Animal* cat = new Cat;
    connect(dogButton, &QPushButton::clicked, this, [this, dog]() {
        result->setText("Result: " + dog->speak());
    });
    connect(catButton, &QPushButton::clicked, this, [this, cat]() {
        result->setText("Result: " + cat->speak());
    });
}
