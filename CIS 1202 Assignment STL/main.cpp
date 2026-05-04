// Carter Cox
// 5/3/26
// CIS 1202 Assignment STL

#include <iostream>
using namespace std;

char character(char start, int offset);

class invalidCharacterException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid character exception";
    }
};

class invalidRangeException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid range exception";
    }
};

char character(char start, int offset) {
    if (!((start >= 'A' && start <= 'Z') || (start >= 'a' && start <= 'z'))) {
        throw invalidCharacterException();
    }

    char result = start + offset;

    // Do not allow case switching or non-letter results
    if (!((result >= 'A' && result <= 'Z') || (result >= 'a' && result <= 'z'))) {
        throw invalidRangeException();
    }

    // Prevent crossing between uppercase and lowercase
    if ((isupper(start) && islower(result)) ||
        (islower(start) && isupper(result))) {
        throw invalidRangeException();
    }

    return result;
}

int main() {
    cout << "Assignment 15a - Exceptions\n" << endl;

    try {
        cout << "character('a', 1): " << character('a', 1) << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('a', -1): " << character('a', -1) << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('Z', -1): " << character('Z', -1) << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('?', 5): " << character('?', 5) << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('A', 32): " << character('A', 32) << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }

    return 0;
}
