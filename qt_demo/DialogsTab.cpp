// DialogsTab.cpp
#include "DialogsTab.h"
#include <QVBoxLayout>
#include <QMessageBox>
#include <QFileDialog>
#include <QColorDialog>
#include <QFontDialog>

DialogsTab::DialogsTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(new QLabel("Dialogs Demo: Click a button to open a dialog."));
    
    // File Dialog section
    layout->addWidget(new QLabel("File Dialog:"));
    fileLabel = new QLabel("No file selected.");
    layout->addWidget(fileLabel);
    fileBtn = new QPushButton("Open FileDialog");
    layout->addWidget(fileBtn);
    
    // Color Dialog section
    layout->addWidget(new QLabel("Color Dialog:"));
    colorWidget = new QWidget;
    colorWidget->setFixedSize(50, 50);
    colorWidget->setStyleSheet("background-color: white;");
    layout->addWidget(colorWidget);
    colorBtn = new QPushButton("Pick Color");
    layout->addWidget(colorBtn);
    
    // Font Dialog section
    layout->addWidget(new QLabel("Font Dialog:"));
    fontLabel = new QLabel("Sample Text");
    layout->addWidget(fontLabel);
    fontBtn = new QPushButton("Pick Font");
    layout->addWidget(fontBtn);
    
    // MessageBox button
    msgBtn = new QPushButton("Show MessageBox");
    layout->addWidget(msgBtn);
    
    connect(msgBtn, &QPushButton::clicked, this, [this]() {
        QMessageBox::information(this, "Message", "Hello from QMessageBox!");
    });
    connect(fileBtn, &QPushButton::clicked, this, [this]() {
        QString fileName = QFileDialog::getOpenFileName(this, "Open File");
        if (!fileName.isEmpty()) {
            fileLabel->setText("Selected: " + fileName);
        }
    });
    connect(colorBtn, &QPushButton::clicked, this, [this]() {
        QColor color = QColorDialog::getColor(Qt::white, this, "Pick a Color");
        if (color.isValid()) {
            colorWidget->setStyleSheet(QString("background-color: %1;").arg(color.name()));
        }
    });
    connect(fontBtn, &QPushButton::clicked, this, [this]() {
        bool ok;
        QFont font = QFontDialog::getFont(&ok, this);
        if (ok) {
            fontLabel->setFont(font);
        }
    });
}
