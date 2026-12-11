#include <iostream>

// superclass
class Animal {
protected:
    int age_years = 0;
public:
    // no default constructor
    explicit Animal(const int in_age_years):
        age_years(in_age_years) {}
    void eat() const {
        std::cout << "Yummy\n";
    }
};

// subclass
class Dog : public Animal {
    public:
    explicit Dog(const int in_age_years):
            Animal(in_age_years)
    {} // ?!?!
    void bark() const {
        std::cout << age_years << " years old: Wuf Wuf";
    }
};

int main() {
    const Dog d(3);
    d.bark();
    return (0);
}
