#include <iostream>

// superclass
class Animal {
public:
    Animal(){
        std::cout << "a";
    }
    ~Animal(){
        std::cout << "A";
    }
};

// subclass
class Dog : public Animal {
    public:
    Dog() {
        std::cout << "d";
    }
    ~Dog() {
        std::cout << "D";
    }
};

int main() {
    const Dog d;
    std::cout << '!';
    return (0);
}
