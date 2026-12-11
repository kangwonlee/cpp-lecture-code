#include <iostream>

class Bye {
public:
    // destructor method
    ~Bye() {
        std::cout << "D";
    }
};

int main () {
    const Bye b;
    std::cout << "M";
    return (0);
}
