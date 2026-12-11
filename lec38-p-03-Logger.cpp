#include <iostream>
#include <string>

class Logger {
public:
    char tag = 'x';
    explicit Logger(
        const char in_tag
        ): tag(in_tag)  // tag ¿« constructor »£√‚
        {}
    // destructor method
    ~Logger(){
        std::cout << tag;
    }

};  // end of class Logger

int main() {
    const Logger a('A');
    const Logger b('B');
    return(0);
}
