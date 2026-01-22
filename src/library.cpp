#include "library.h"
#include <sstream>
#include<iostream>
#include <stdexcept>

// Sprint 1: Add book
void Library::addBook(const std::string& id,
                      const std::string& title,
                      const std::string& author) {
    if (books.find(id) != books.end()) {
        throw std::runtime_error("Duplicate Book ID");
    }
    books[id] = Book(id, title, author);
}

// Sprint 2: Borrow book
void Library::borrowBook(const std::string& id) {
    if (books.find(id) == books.end()) {
        throw std::runtime_error("Book not found");
    }
    if (books[id].isBorrowed) {
        throw std::runtime_error("Book already borrowed");
    }
    books[id].isBorrowed = true;
}

// Sprint 2: Return book
void Library::returnBook(const std::string& id) {
    if (books.find(id) == books.end()) {
        throw std::runtime_error("Book not found");
    }
    books[id].isBorrowed = false;
}
// Sprint 3: Generate report
std::string Library::generateReport() const {
    std::stringstream ss;
    ss << "ID | Title | Author | Status\n";
    ss << "-----------------------------\n";

    for (const auto& pair : books) {
        const Book& b = pair.second;
        ss << b.id << " | "
           << b.title << " | "
           << b.author << " | "
           << (b.isBorrowed ? "Borrowed" : "Available")
           << "\n";
    }
    return ss.str();
}


