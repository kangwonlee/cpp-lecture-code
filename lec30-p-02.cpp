#include <iostream>

int main () {
    int* p = new int (3);
    *p *= 4;
    std::cout << *p << '\n';
    delete p;
    return(0);
}
