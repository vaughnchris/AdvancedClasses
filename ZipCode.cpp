#include "ZipCode.h"
#include <iostream>
#include <cctype>

// --- ZipCode (Base Class) Implementation ---

// Constructor
ZipCode::ZipCode(const std::string& c) {
    if (isValid(c)) {
        code = c;
    } else {
        throw std::invalid_argument("Invalid ZipCode format: Must be 5 digits");
    }
}

// Copy constructor
ZipCode::ZipCode(const ZipCode& other) : code(other.code) {}

// Getter
std::string ZipCode::getCode() const {
    return code;
}

// Static validation function for 5 digits
bool ZipCode::isValid(const std::string& c) {
    if (c.length() != 5) {
        return false;
    }
    for (char ch : c) {
        if (!std::isdigit(ch)) {
            return false;
        }
    }
    return true;
}

// --- CommercialZipCode (Derived Class) Implementation ---

// Constructor
CommercialZipCode::CommercialZipCode(const std::string& c) : ZipCode("00000") { // Initialize base with dummy valid data
    if (isValid(c)) {
        code = c; // Overwrite with 8-digit code
    } else {
        throw std::invalid_argument("Invalid CommercialZipCode format: Must be 8 digits");
    }
}

// Copy constructor
CommercialZipCode::CommercialZipCode(const CommercialZipCode& other) : ZipCode(other) {
    // Base copy constructor handles copying 'code'
}

// Static validation function for 8 digits
bool CommercialZipCode::isValid(const std::string& c) {
    if (c.length() != 8) {
        return false;
    }
    for (char ch : c) {
        if (!std::isdigit(ch)) {
            return false;
        }
    }
    return true;
}
