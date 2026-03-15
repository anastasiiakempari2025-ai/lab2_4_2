#include "Octal.h"
#include <iostream>
#pragma pack(1)

int main() {
    try {
        std::cout << "=== Octal Calculator ===\n";

        Octal a, b;
        std::cout << "Enter first octal number: ";
        a.read();
        std::cout << "Enter second octal number: ";
        b.read();

        std::cout << "First number: ";
        a.display();
        std::cout << "Second number: ";
        b.display();

        Octal sum = a + b;
        std::cout << "Sum (a + b): ";
        sum.display();

        std::cout << "a == b? " << (a == b) << std::endl;
        std::cout << "a != b? " << (a != b) << std::endl;
        std::cout << "a < b? " << (a < b) << std::endl;
        std::cout << "a <= b? " << (a <= b) << std::endl;
        std::cout << "a > b? " << (a > b) << std::endl;
        std::cout << "a >= b? " << (a >= b) << std::endl;

        std::cout << "Size of Octal class (#pragma pack(1)): " << sizeof(Octal) << " bytes\n";

    }
    catch (std::exception& ex) {
        std::cerr << "Error: " << ex.what() << std::endl;
    }

    return 0;
}