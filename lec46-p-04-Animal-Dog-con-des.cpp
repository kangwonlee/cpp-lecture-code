#include <iostream>

class Animal {
    public:
    Animal () {
        std::cout << "a";
    }
    ~Animal() {
        std::cout << "A";
    }
};

// Animal 을 상속하여 Dog 를 만듦
class Dog : public Animal {
    public:
    Dog () {
        std::cout << "d";
    }
    ~Dog() {
        std::cout << "D";
    }
};

int main () {
    {
        const Dog x;
        const Animal y;
    }
    std::cout << '!';
    return (0);
}
