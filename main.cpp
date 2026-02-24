#include <iostream>
#include "ZipCode.h"

int main() {
    try {
        // Test static validation
        std::cout << "Is '12345' valid 5-digit? " << (ZipCode::isValid("12345") ? "Yes" : "No") << std::endl;
        std::cout << "Is '12345678' valid commercial? " << (CommercialZipCode::isValid("12345678") ? "Yes" : "No") << std::endl;

        // Create 5-digit instance
        std::cout << "\nCreating 5-digit ZipCode..." << std::endl;
        ZipCode zip1("12345");
        std::cout << "Zip1: " << zip1.getCode() << std::endl;

        // Create 8-digit instance
        std::cout << "\nCreating 8-digit CommercialZipCode..." << std::endl;
        CommercialZipCode zip2("12345678");
        std::cout << "Zip2: " << zip2.getCode() << std::endl;

        // Copy constructor
        std::cout << "\nTesting Copy Constructor..." << std::endl;
        CommercialZipCode zip3 = zip2;
        std::cout << "Zip3 (copy of Zip2): " << zip3.getCode() << std::endl;

        // Polymorphism check
        std::cout << "\nTesting Polymorphism..." << std::endl;
        ZipCode* ptr = &zip2;
        std::cout << "Polymorphic access (Zip2 via ZipCode*): " << ptr->getCode() << std::endl;

        // Test Invalid
        std::cout << "\nTesting Invalid Inputs..." << std::endl;
        try {
            ZipCode invalid1("1234");
        } catch (const std::exception& e) {
            std::cout << "Caught expected error for 4-digit ZipCode: " << e.what() << std::endl;
        }

        try {
            CommercialZipCode invalid2("12345");
        } catch (const std::exception& e) {
            std::cout << "Caught expected error for 5-digit CommercialZipCode: " << e.what() << std::endl;
        }

    } catch (const std::exception& e) {
        std::cerr << "Unexpected Error: " << e.what() << std::endl;
    }

    return 0;
}
