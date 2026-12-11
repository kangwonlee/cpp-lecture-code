#include <iostream>
#include <string>

class Logger {
protected:  // private 보다 추천
    std::string tag;
public:
    explicit Logger( // constructor method
        const std::string& in_tag)
        : tag(in_tag) // member constructor
        {
        std::cout << tag << " 생성\n";
    }    
    ~Logger() { // destructor method
        std::cout << tag << " 소멸\n";
    }
};  // end of class Logger

int main () {
    const Logger a("A");
    const Logger b("B");
    return (0);
} // end of main() function
