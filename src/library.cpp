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

