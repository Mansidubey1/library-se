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





