// CustomWidgetTab.cpp
#include "CustomWidgetTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QWidget>
#include <QPainter>

class MyCustomWidget : public QWidget {
protected:
    void paintEvent(QPaintEvent*) override {
        QPainter p(this);
        p.setBrush(Qt::green);
        p.drawEllipse(40, 40, 80, 80);
        p.setPen(Qt::red);
        p.drawText(60, 90, "Custom!");
    }
};

CustomWidgetTab::CustomWidgetTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(new QLabel("Custom Widget Demo: Subclassed QWidget below."));
    layout->addWidget(new MyCustomWidget);
}
