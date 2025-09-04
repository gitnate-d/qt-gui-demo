// ClassesTab.cpp
// Implements the ClassesTab class for the Qt GUI demo
#include "ClassesTab.h"

#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>   // For title and author input
#include <QSpinBox>    // For pages input
#include <memory>
#include <string>

// Define Book class
class Book {
public:
    Book(const std::string& title, const std::string& author, int pages) : title(title), author(author), pages(pages) {}
    std::string getTitle() const { return title; }
    std::string getAuthor() const { return author; }
    int getPages() const { return pages; }
private:
    std::string title;
    std::string author;
    int pages;
};

ClassesTab::ClassesTab(QWidget* parent) : QWidget(parent) {
    QVBoxLayout* layout = new QVBoxLayout(this); // Create a vertical layout

    // Explanation label: describes classes in C++
    QLabel* explanation = new QLabel(
        "Classes in C++:\n"
        "class Book {\n"
        "public:\n"
        "    Book(const std::string& title, const std::string& author, int pages);\n"
        "    std::string getTitle() const;\n"
        "    std::string getAuthor() const;\n"
        "    int getPages() const;\n"
        "private:\n"
        "    std::string title;\n"
        "    std::string author;\n"
        "    int pages;\n"
        "};"
    );
    layout->addWidget(explanation); // Add explanation to layout

    // Input fields for title, author, and pages
    QLabel* titleLabel = new QLabel("Enter title:");
    titleEdit = new QLineEdit;
    layout->addWidget(titleLabel);
    layout->addWidget(titleEdit);

    QLabel* authorLabel = new QLabel("Enter author:");
    authorEdit = new QLineEdit;
    layout->addWidget(authorLabel);
    layout->addWidget(authorEdit);

    QLabel* pagesLabel = new QLabel("Enter pages:");
    pagesSpin = new QSpinBox;
    pagesSpin->setRange(1, 10000);
    layout->addWidget(pagesLabel);
    layout->addWidget(pagesSpin);

    // Result label: will show the output of the class actions
    result = new QLabel("Result: ");
    layout->addWidget(result); // Add result label to layout

    // Button to create a Book object
    createButton = new QPushButton("Create Book");
    layout->addWidget(createButton);

    // Button to show Book's title
    titleButton = new QPushButton("Show Title");
    layout->addWidget(titleButton);

    // Button to show Book's author
    authorButton = new QPushButton("Show Author");
    layout->addWidget(authorButton);

    // Button to show Book's pages
    pagesButton = new QPushButton("Show Pages");
    layout->addWidget(pagesButton);

    // Use shared_ptr for Book and creation flag
    auto book = std::make_shared<Book>("", "", 0);
    auto bookCreated = std::make_shared<bool>(false);

    // Connect createButton to create a new Book object with user input
    connect(createButton, &QPushButton::clicked, this, [this, book, bookCreated]() {
        QString title = titleEdit->text();
        QString author = authorEdit->text();
        int pages = pagesSpin->value();
        *book = Book(title.toStdString(), author.toStdString(), pages);
        *bookCreated = true;
        result->setText(QString("Result: Book created (%1 by %2, %3 pages)").arg(title).arg(author).arg(pages));
    });

    // Connect titleButton to show the Book's title
    connect(titleButton, &QPushButton::clicked, this, [this, book, bookCreated]() {
        if (*bookCreated) {
            result->setText(QString("Result: Title = %1").arg(QString::fromStdString(book->getTitle())));
        } else {
            result->setText(QString("Result: No book created yet."));
        }
    });

    // Connect authorButton to show the Book's author
    connect(authorButton, &QPushButton::clicked, this, [this, book, bookCreated]() {
        if (*bookCreated) {
            result->setText(QString("Result: Author = %1").arg(QString::fromStdString(book->getAuthor())));
        } else {
            result->setText(QString("Result: No book created yet."));
        }
    });

    // Connect pagesButton to show the Book's pages
    connect(pagesButton, &QPushButton::clicked, this, [this, book, bookCreated]() {
        if (*bookCreated) {
            result->setText(QString("Result: Pages = %1").arg(book->getPages()));
        } else {
            result->setText(QString("Result: No book created yet."));
        }
    });
}
