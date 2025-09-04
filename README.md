# Qt GUI Demo App

A Qt application demonstrating C++ and Qt concepts through interactive tabs.

## Features

- **Welcome Tab**: Introduction to the app.
- **C++ Demo**: Core C++ concepts like variables, functions, classes, inheritance, templates, STL, memory management, exceptions, and lambdas.
- **Qt Demo**: Qt-specific features including signals/slots, layouts, widgets, dialogs, drawing, model/view, timers, and custom widgets.

## Building

1. Ensure Qt is installed (e.g., via Homebrew on macOS: `brew install qt`).
2. Run `qmake QtDemoApp.pro`.
3. Run `make`.
4. The app will be `QtDemoApp.app`.

## Platform

This application was developed and tested on macOS with Apple Silicon (M1 Pro specifically in my case). It should work on other platforms with Qt support, but compatibility may vary. Let me know of any issues!

## Usage

Run the app and explore the tabs. Each tab includes explanations and interactive demos.

## Structure

- `welcome_tab/`: Welcome tab.
- `cpp_demo/`: C++ concept tabs.
- `qt_demo/`: Qt feature tabs.
- `main.cpp`: Entry point.
- `QtDemoApp.pro`: Qt project file.
