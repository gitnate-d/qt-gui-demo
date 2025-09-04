// CppDemoTabs.cpp
// Implements the C++ Demo sub-tab widget for the Qt GUI demo
#include "CppDemoTabs.h"
#include "VariableAssignmentTab.h"
#include "FunctionsTab.h"
#include "ClassesTab.h"
#include "InheritanceTab.h"
#include "TemplatesTab.h"
#include "STLTab.h"
#include "MemoryTab.h"
#include "ExceptionTab.h"
#include "LambdaTab.h"
#include <QTabWidget>

QWidget* createCppDemoTabs() {
    QTabWidget* subTabs = new QTabWidget;
    subTabs->addTab(new VariableAssignmentTab(), "Variable Assignment");
    subTabs->addTab(new FunctionsTab(), "Functions");
    subTabs->addTab(new ClassesTab(), "Classes && Objects");
    subTabs->addTab(new InheritanceTab(), "Inheritance && Polymorphism");
    subTabs->addTab(new TemplatesTab(), "Templates");
    subTabs->addTab(new STLTab(), "STL Containers");
    subTabs->addTab(new MemoryTab(), "Memory Management");
    subTabs->addTab(new ExceptionTab(), "Exception Handling");
    subTabs->addTab(new LambdaTab(), "Lambda Expressions");
    return subTabs;
}
