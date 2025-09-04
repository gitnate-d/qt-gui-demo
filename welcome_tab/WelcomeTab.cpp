// WelcomeTab.cpp
// Implements the WelcomeTab class for the Qt GUI demo
#include "WelcomeTab.h"
#include <QVBoxLayout>
#include <QLabel>

WelcomeTab::WelcomeTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* title = new QLabel("Welcome to the Qt GUI Demo!");
    title->setStyleSheet("font-size: 18px; font-weight: bold;");
    QLabel* subtitle = new QLabel("Also my first Qt application!");
    subtitle->setStyleSheet("font-size: 14px; font-style: italic;");
    layout->addWidget(title);
    layout->addWidget(subtitle);
    QLabel* description = new QLabel(
        "This application demonstrates various C++ and Qt concepts through interactive tabs.\n\n"
        "Use the tabs above to explore:\n"
        "- The C++ Demo: Core C++ features like variables, functions, classes, etc.\n"
        "- The Qt Demo: Qt-specific features like signals/slots, layouts, dialogs, etc.\n\n"
        "Click on the sub-tabs to see examples and try the interactive demos!\n\n"
        "I am still learning so do provide feedback with your thoughts! It would be very appreciated."
    );
    description->setWordWrap(true);
    layout->addWidget(description);
    layout->addStretch(); // Add stretch to center content
}
