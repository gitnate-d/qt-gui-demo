// WidgetsGalleryTab.h
#pragma once
#include <QWidget>
#include <QComboBox>
#include <QProgressBar>

class WidgetsGalleryTab : public QWidget {
    Q_OBJECT
public:
    WidgetsGalleryTab(QWidget* parent = nullptr);
private:
    QComboBox* combo;
    QProgressBar* progress;
};
