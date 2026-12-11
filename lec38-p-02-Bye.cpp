#include <iostream>

class Bye {
public:
    // destructor method
    ~Bye(){
        std::cout << "D ";
    }

};  // end of class Logger

int main() {
    {    
        const Bye b;
        std::cout << "in ";
    }    std::cout << "out";
    return(0);
}
