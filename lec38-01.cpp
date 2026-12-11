#include <iostream>

class Logger {
public:
    // destructor method
    ~Logger(){
        std::cout << "Á¤¸®µÊ\n";
    }

};  // end of class Logger

int main() {
    const Logger logger;
    std::cout << "½ÃÀÛ\n";
    return(0);
}
