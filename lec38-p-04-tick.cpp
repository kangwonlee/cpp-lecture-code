#include <iostream>
#include <string>

class Tick {
public:
    // destructor method
    ~Tick() {
        std::cout << "t";
    }
};  // end of class Logger

int main () {
    for(int i = 0; 3 > i; i++) {
        const Tick t;
    }
    std::cout << "!";
    return (0);
} // end of main() function
