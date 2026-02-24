#ifndef ZIPCODE_H
#define ZIPCODE_H

#include <string>
#include <stdexcept>

// Base class for 5-digit ZipCode
class ZipCode {
protected:
    std::string code;

public:
    // Constructor
    ZipCode(const std::string& c);

    // Copy constructor
    ZipCode(const ZipCode& other);

    // Virtual Destructor
    virtual ~ZipCode() = default;

    // Getter
    virtual std::string getCode() const;

    // Static validation for 5-digit code
    static bool isValid(const std::string& c);
};

// Derived class for 8-digit Commercial ZipCode
class CommercialZipCode : public ZipCode {
public:
    // Constructor
    CommercialZipCode(const std::string& c);

    // Copy constructor
    CommercialZipCode(const CommercialZipCode& other);

    // Static validation for 8-digit code
    static bool isValid(const std::string& c);
};

#endif //ZIPCODE_H
