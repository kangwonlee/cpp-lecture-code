#include <iostream>

int main () {
    int* p = new int (7);
    std::cout << *p + 1 << '\n';
    delete p;
    return(0);
}
