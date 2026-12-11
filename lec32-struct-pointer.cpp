#include <iostream>

struct Record {
    int number = 0;
    char * name = nullptr;
};


int main() {
    struct Record zero;
    struct Record *p = &zero;
    
    zero.name = "my name";
    zero.number = 127;

    std::cout << "p -> name:\t" << p -> name << '\n';
    std::cout << "p -> number:\t" << p -> number << '\n';

    return (0);
}
