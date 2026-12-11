#include <iostream>

int main () {
    int a = 1;
    int b = 2;
    int*p = &a;
    *p = 5;
    p = &b;
    *p = 7;
    std::cout << a << ' ' << b << '\n';
    return (0);
}
