// ModelViewTab.h
#pragma once
#include <QWidget>
#include <QTableView>
#include <QStandardItemModel>

class ModelViewTab : public QWidget {
    Q_OBJECT
public:
    ModelViewTab(QWidget* parent = nullptr);
private:
    QTableView* table;
    QStandardItemModel* model;
};
