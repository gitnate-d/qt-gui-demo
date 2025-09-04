// DrawingTab.cpp
#include "DrawingTab.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPainter>
#include <QPaintEvent>

class PaintWidget : public QWidget {
protected:
    void paintEvent(QPaintEvent*) override {
        QPainter p(this);
        p.setBrush(Qt::yellow);
        p.drawRect(20, 20, 100, 60);
        p.setPen(Qt::blue);
        p.drawText(30, 60, "Hello Qt!");
    }
};

DrawingTab::DrawingTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(new QLabel("Drawing Demo: Custom paint in widget below."));
    layout->addWidget(new PaintWidget);
}
