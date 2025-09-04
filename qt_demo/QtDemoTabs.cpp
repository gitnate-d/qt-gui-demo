// QtDemoTabs.cpp
// Implements the Qt Demo sub-tab widget for the Qt GUI demo
#include "QtDemoTabs.h"
#include "SignalsSlotsTab.h"
#include "LayoutsTab.h"
#include "WidgetsGalleryTab.h"
#include "DialogsTab.h"
#include "DrawingTab.h"
#include "ModelViewTab.h"
#include "TimersTab.h"
#include "CustomWidgetTab.h"
#include <QTabWidget>

QWidget* createQtDemoTabs() {
    QTabWidget* subTabs = new QTabWidget;
    subTabs->addTab(new SignalsSlotsTab(), "Signals && Slots");
    subTabs->addTab(new LayoutsTab(), "Layouts");
    subTabs->addTab(new WidgetsGalleryTab(), "Widgets Gallery");
    subTabs->addTab(new DialogsTab(), "Dialogs");
    subTabs->addTab(new DrawingTab(), "Drawing && Graphics");
    subTabs->addTab(new ModelViewTab(), "Model/View");
    subTabs->addTab(new TimersTab(), "Timers && Animation");
    subTabs->addTab(new CustomWidgetTab(), "Custom Widget");
    return subTabs;
}
