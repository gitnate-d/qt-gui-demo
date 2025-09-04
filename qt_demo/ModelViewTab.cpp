// ModelViewTab.cpp
#include "ModelViewTab.h"
#include <QVBoxLayout>
#include <QLabel>

ModelViewTab::ModelViewTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(new QLabel("Model/View Demo: TableView with model."));
    table = new QTableView;
    model = new QStandardItemModel(3, 2);
    model->setHorizontalHeaderLabels({"Name", "Value"});
    model->setItem(0, 0, new QStandardItem("Apple"));
    model->setItem(0, 1, new QStandardItem("5"));
    model->setItem(1, 0, new QStandardItem("Banana"));
    model->setItem(1, 1, new QStandardItem("3"));
    model->setItem(2, 0, new QStandardItem("Cherry"));
    model->setItem(2, 1, new QStandardItem("7"));
    table->setModel(model);
    layout->addWidget(table);
}
