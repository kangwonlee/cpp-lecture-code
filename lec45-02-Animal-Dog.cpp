#include <iostream>

// superclass
class Animal {
public:
    void eat() const {
        std::cout << "eat eat\n";
    }
};

// subclass
class Dog : public Animal {
    public:
    void bark() const {
        std::cout << "Wow Wow\n";
    }
};

int main() {
    const Dog d;
    d.eat();
    d.bark();
    return (0);
}
