
#include <QApplication>      // Provides the Qt application environment
#include <QTabWidget>        // Widget for tabbed interface
// Add missing Qt headers for layouts and labels
#include <QVBoxLayout>
#include <QLabel>
// Include headers for each concept tab
#include "cpp_demo/CppDemoTabs.h"
#include "qt_demo/QtDemoTabs.h"
#include "welcome_tab/WelcomeTab.h"

// Each concept tab is implemented in its own file for modularity and maintainability.

int main(int argc, char *argv[]) {
    // Step 1: Create the QApplication object
    // This object manages application-wide resources and settings.
    QApplication app(argc, argv);

    // Step 2: Create the top-level QTabWidget
    QTabWidget tabWidget;

    // Step 3: Add the Welcome tab
    tabWidget.addTab(new WelcomeTab(), "Welcome");

    // Step 4: Add the C++ Demo tab (with sub-tabs)
    tabWidget.addTab(createCppDemoTabs(), "C++ Demo");

    // Step 5: Add the Qt Demo tab (with sub-tabs)
    tabWidget.addTab(createQtDemoTabs(), "Qt Demo");

    // Step 6: Set window properties
    tabWidget.setWindowTitle("C++ Concepts Demo"); // Set the window title
    // Set initial minimum size based on the first tab
    if (tabWidget.count() > 0) {
        QWidget* firstTab = tabWidget.widget(0);
        if (firstTab) {
            tabWidget.setMinimumSize(firstTab->minimumSizeHint());
        }
    }

    // Dynamically update minimum size when tab changes
    QObject::connect(&tabWidget, &QTabWidget::currentChanged, [&tabWidget](int index) {
        QWidget* currentTab = tabWidget.widget(index);
        if (currentTab) {
            tabWidget.setMinimumSize(currentTab->minimumSizeHint());
        }
    });
    tabWidget.adjustSize();                         // Automatically resize to fit all contents

    // Step 5: Show the main window
    tabWidget.show();

    // Step 6: Enter the Qt event loop
    // This keeps the application running and responsive to user actions.
    return app.exec();
}