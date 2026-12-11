#include <iostream>

struct Record {
    int number = 0;
    char * name = nullptr;
};


int main() {
    struct Record zero;
    
    zero.name = "my name";
    zero.number = 127;

    return (0);
}
