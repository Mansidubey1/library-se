#include <cassert>
#include <iostream>
#include "../src/library.h"

void testAddBookSuccess() {
    Library lib;
    lib.addBook("B1", "C++ Basics", "Bjarne");
    std::cout << "✓ testAddBookSuccess passed\n";
}

void testAddBookDuplicate() {
    Library lib;
    lib.addBook("B1", "C++ Basics", "Bjarne");
    try {
        lib.addBook("B1", "DSA", "CLRS");
        assert(false);
    } catch (...) {
        std::cout << "✓ testAddBookDuplicate passed\n";
    }
}
void testBorrowAvailableBook() {
    Library lib;
    lib.addBook("B1", "C++", "Bjarne");
    lib.borrowBook("B1");
    std::cout << "✓ testBorrowAvailableBook passed\n";
}

void testBorrowUnavailableBook() {
    Library lib;
    lib.addBook("B1", "C++", "Bjarne");
    lib.borrowBook("B1");
    try {
        lib.borrowBook("B1");
        assert(false);
    } catch (...) {
        std::cout << "✓ testBorrowUnavailableBook passed\n";
    }
}

void testReturnBook() {
    Library lib;
    lib.addBook("B1", "C++", "Bjarne");
    lib.borrowBook("B1");
    lib.returnBook("B1");
    std::cout << "✓ testReturnBook passed\n";
}

void testReportContainsHeader() {
    Library lib;
    std::string report = lib.generateReport();

    assert(report.find("ID | Title | Author | Status") != std::string::npos);
    std::cout << "✓ testReportContainsHeader passed\n";
}

void testReportContainsBookEntry() {
    Library lib;
    lib.addBook("B1", "C++", "Bjarne");

    std::string report = lib.generateReport();
    assert(report.find("B1") != std::string::npos);

    std::cout << "✓ testReportContainsBookEntry passed\n";
}


int main() {
    testAddBookSuccess();
    testAddBookDuplicate();
   testBorrowAvailableBook();
testBorrowUnavailableBook();
testReturnBook();

testReportContainsHeader();
testReportContainsBookEntry();


    std::cout << "\nALL TESTS PASSED \n";
    return 0;
}

