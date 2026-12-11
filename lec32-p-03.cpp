#include <iostream>

void add_two(int& n) {
    n += 2;
}

void add_three(int* p) {
    *p += 3;
}

int main () {
    int v = 1;
    std::cout << v << '\n';
    add_two(v);
    std::cout << v << '\n';
    add_three(&v);
    std::cout << v << '\n';
    return (0);
}
