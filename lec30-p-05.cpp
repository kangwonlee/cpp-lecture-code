#include <iostream>

int main () {
    int* p = new int (5);
    std::cout << *p << '\n';
    int* q = p;
    *q = 8;
    std::cout << *p << '\n';
    delete p;
    return(0);
}
