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


int main() {
    testAddBookSuccess();
    testAddBookDuplicate();
   

    std::cout << "\nALL TESTS PASSED \n";
    return 0;
}

