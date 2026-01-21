#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <unordered_map>

struct Book {
    std::string id;
    std::string title;
    std::string author;
    bool isBorrowed;

    Book() : isBorrowed(false) {}
    Book(std::string i, std::string t, std::string a)
        : id(i), title(t), author(a), isBorrowed(false) {}
};

class Library {
private:
    std::unordered_map<std::string, Book> books;

public:
    // Sprint 1
    void addBook(const std::string& id,
                 const std::string& title,
                 const std::string& author);

    // Sprint 2
    void borrowBook(const std::string& id);
    void returnBook(const std::string& id);

    // Sprint 3
    std::string generateReport() const;
};

#endif

