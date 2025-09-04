// WidgetsGalleryTab.cpp
#include "WidgetsGalleryTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QSpinBox>
#include <QCheckBox>
#include <QRadioButton>
#include <QSlider>

WidgetsGalleryTab::WidgetsGalleryTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(new QLabel("QPushButton:"));
    layout->addWidget(new QPushButton("Button"));
    layout->addWidget(new QLabel("QLineEdit:"));
    layout->addWidget(new QLineEdit);
    layout->addWidget(new QLabel("QSpinBox:"));
    layout->addWidget(new QSpinBox);
    layout->addWidget(new QLabel("QComboBox:"));
    combo = new QComboBox;
    combo->addItems({"Option 1", "Option 2", "Option 3"});
    layout->addWidget(combo);
    layout->addWidget(new QLabel("QCheckBox:"));
    layout->addWidget(new QCheckBox("Check me"));
    layout->addWidget(new QLabel("QRadioButton:"));
    layout->addWidget(new QRadioButton("Radio"));
    layout->addWidget(new QLabel("QSlider:"));
    layout->addWidget(new QSlider(Qt::Horizontal));
    layout->addWidget(new QLabel("QProgressBar:"));
    progress = new QProgressBar;
    progress->setValue(50);
    layout->addWidget(progress);
}
