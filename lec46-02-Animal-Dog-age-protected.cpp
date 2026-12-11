#include <iostream>

class Animal {
    protected:
    int age_years = 0;
    public:
    explicit Animal (const int in_age_years):
        age_years(in_age_years)
    {}
    void eat() const {
        std::cout << "³È³È\n";
    }
};

// Animal À» »ó¼ÓÇÏ¿© Dog ¸¦ ¸¸µê
class Dog : public Animal {
    public:
    explicit Dog (const int in_age_years) :
        Animal {}
    void birthday() {
        age_years++;
    }
    void bark() const {
        std::cout << age_years 
            << "»ì: ¸Û¸Û\n";
    }
};

int main () {
    const Dog d(3);
    d.bark();
    return (0);
}
