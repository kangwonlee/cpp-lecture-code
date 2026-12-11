#include <iostream>

// superclass
class Animal {
public:
    Animal(){
        std::cout << "Construct Animal\n";
    }
    ~Animal(){
        std::cout << "Destroy Animal\n";
    }
};

// subclass
class Dog : public Animal {
    public:
    Dog() {
        std::cout << "Construct Dog\n";
    }
    ~Dog() {
        std::cout << "Destruct Dog\n";
    }
};

int main() {
    const Dog d;
    std::cout << "end of main()\n";
    return (0);
}
