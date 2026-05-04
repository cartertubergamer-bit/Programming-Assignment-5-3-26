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

int main() {
    return 0;
}
