#include <iostream>

class Logger {
public:
    // destructor method
    ~Logger() {
        std::cout << "Á¤¸®µÊ\n";
    }
};

int main () {
    {
        const Logger logger;
        std::cout << "¾È\n";
    }
    std::cout << "¹Û\n";
    return (0);
}
