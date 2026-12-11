#include <iostream>

// superclass
class Animal {
protected:
    int age_years = 0;
public:
    void eat() const {
        std::cout << "eat eat\n";
    }
};

// subclass
class Dog : public Animal {
    public:
    void birthday() {
        age_years++;
    }
    void bark() const {
        std::cout << age_years << " years old: Wuf Wuf\n";
    }
};

int main() {
    Dog d;
    d.birthday();
    d.age_years = 5;    // error
    d.bark();
    return (0);
}
