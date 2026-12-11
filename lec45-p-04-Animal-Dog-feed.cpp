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

void feed(const Animal& animal) {
    animal.eat();
}

int main() {
    const Dog d;
    feed(d);
    feed(d);
    return (0);
}
