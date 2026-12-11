#include <iostream>

class Animal {
    protected:
    int age_years = 0;
    public:
    void eat() const {
        std::cout << "³È³È\n";
    }
};

// Animal À» »ó¼ÓÇÏ¿© Dog ¸¦ ¸¸µê
class Dog : public Animal {
    public:
    void birthday() {
        age_years++;
    }
    void bark() const {
        std::cout << age_years 
            << "»ì: ¸Û¸Û\n";
    }
};

int main () {
    Dog d;
    d.birthday();
    d.age_years = 5; // protected?
    d.bark(); // Dog ÀÇ bark()
    return (0);
}
