#include <iostream>

class Animal {
    public:
    void eat() const {
        std::cout << "³È³È\n";
    }
};

// Animal À» »ó¼ÓÇÏ¿© Dog ¸¦ ¸¸µê
class Dog : public Animal {
    public:
    void bark() const {
        std::cout << "¸Û¸Û\n";
    }
};

int main () {
    const Dog d;
    d.eat(); // Animal ÀÇ eat()
    d.bark(); // Dog ÀÇ bark()
    return (0);
}
