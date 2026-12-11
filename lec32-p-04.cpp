#include <iostream>


int main () {
    int* a = new int(1);
    int* b = new int(2);
    *a += *b;
    std::cout << *a << '\n';
    delete a;
    a = nullptr;
    delete b;
    b = nullptr;
    return (0);
}
