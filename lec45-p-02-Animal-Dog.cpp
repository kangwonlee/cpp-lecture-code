#include <iostream>

// superclass
class Animal {
public:
    void eat() const {
        std::cout << "E";
    }
};

// subclass
class Dog : public Animal {
    public:
    void bark() const {
        std::cout << "W";
    }
};

int main() {
    const Dog d;
    d.eat();
    d.bark();
    d.eat();
    return (0);
}
