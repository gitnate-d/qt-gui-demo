QT += widgets
TARGET = QtDemoApp
HEADERS += cpp_demo/VariableAssignmentTab.h cpp_demo/FunctionsTab.h cpp_demo/ClassesTab.h \
	cpp_demo/InheritanceTab.h cpp_demo/TemplatesTab.h cpp_demo/STLTab.h cpp_demo/MemoryTab.h cpp_demo/ExceptionTab.h cpp_demo/LambdaTab.h cpp_demo/CppDemoTabs.h \
	qt_demo/QtDemoTabs.h qt_demo/SignalsSlotsTab.h qt_demo/LayoutsTab.h qt_demo/WidgetsGalleryTab.h qt_demo/DialogsTab.h qt_demo/DrawingTab.h qt_demo/ModelViewTab.h qt_demo/TimersTab.h qt_demo/CustomWidgetTab.h \
	welcome_tab/WelcomeTab.h
SOURCES += main.cpp \
	cpp_demo/VariableAssignmentTab.cpp cpp_demo/FunctionsTab.cpp cpp_demo/ClassesTab.cpp \
	cpp_demo/InheritanceTab.cpp cpp_demo/TemplatesTab.cpp cpp_demo/STLTab.cpp cpp_demo/MemoryTab.cpp cpp_demo/ExceptionTab.cpp cpp_demo/LambdaTab.cpp cpp_demo/CppDemoTabs.cpp \
	qt_demo/QtDemoTabs.cpp qt_demo/SignalsSlotsTab.cpp qt_demo/LayoutsTab.cpp qt_demo/WidgetsGalleryTab.cpp qt_demo/DialogsTab.cpp qt_demo/DrawingTab.cpp qt_demo/ModelViewTab.cpp qt_demo/TimersTab.cpp qt_demo/CustomWidgetTab.cpp \
	welcome_tab/WelcomeTab.cpp