#include <iostream>

class Animal {
    public:
    Animal () {
        std::cout << "Animal 积己\n";
    }
    ~Animal() {
        std::cout << "Animal 家戈\n";
    }
};

// Animal 阑 惑加窍咯 Dog 甫 父店
class Dog : public Animal {
    public:
    Dog () {
        std::cout << "Dog 积己\n";
    }
    ~Dog() {
        std::cout << "Dog 家戈\n";
    }
};

int main () {
    const Dog d;
    std::cout << "main 场\n";
    return (0);
}
