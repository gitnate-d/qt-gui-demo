// TimersTab.cpp
#include "TimersTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QTimer>
#include <memory>

// TimersTab.cpp
#include "TimersTab.h"
#include <QVBoxLayout>
#include <memory>

TimersTab::TimersTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    QLabel* explanation = new QLabel("Timers & Animation: Click to start timer.");
    layout->addWidget(explanation);
    result = new QLabel("Timer not started.");
    layout->addWidget(result);
    statusLabel = new QLabel("");
    layout->addWidget(statusLabel);
    startButton = new QPushButton("Start Timer");
    stopButton = new QPushButton("Stop Timer");
    layout->addWidget(startButton);
    layout->addWidget(stopButton);
    timer = new QTimer(this);
    count = std::make_shared<int>(0); // Use shared_ptr to persist count
    // Initial state: start enabled, stop disabled
    startButton->setEnabled(true);
    stopButton->setEnabled(false);
    connect(startButton, &QPushButton::clicked, this, [this]() {
        *count = 0; // Reset count
        result->setText("Timer tick: 0");
        statusLabel->setText("");
        timer->start(1000);
        startButton->setEnabled(false);
        stopButton->setEnabled(true);
    });
    connect(stopButton, &QPushButton::clicked, this, [this]() {
        timer->stop();
        statusLabel->setText("Timer stopped.");
        startButton->setEnabled(true);
        stopButton->setEnabled(false);
    });
    connect(timer, &QTimer::timeout, this, [this]() {
        result->setText(QString("Timer tick: %1").arg(++(*count)));
    });
}
