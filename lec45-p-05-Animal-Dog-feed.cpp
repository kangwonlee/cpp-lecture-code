#include <iostream>

class Animal {
    protected:
    int age_years = 0;
    public:
    void eat() const {
        std::cout << "E";
    }
};

// Animal 을 상속하여 Dog 를 만듦
class Dog : public Animal {
    public:
    void birthday() {
        age_years++;
    }
    void bark() const {
        std::cout << "W";
    }
};

void feed(const Animal& animal) {
    animal.eat();
}

int main () {
    const Dog d;
    feed(d);
    feed(d);
    return (0);
}
