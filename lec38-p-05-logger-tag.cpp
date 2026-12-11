#include <iostream>
#include <string>

class Logger {
protected:  // private 보다 추천
public:
    char tag = 'x';
    // constructor method
    explicit Logger(
        const char in_tag)
        :
        tag(in_tag) // member constructor
        {}
    // destructor method
    ~Logger() {
        std::cout << tag;
    }
};  // end of class Logger

int main () {
    const Logger a('a');
    {const Logger b('b');}
    const Logger c('c');
    std::cout << '|';
    return (0);
} // end of main() function
