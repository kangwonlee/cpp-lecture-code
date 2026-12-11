#include <iostream>

int main () {
    int x = 3;
    int& r = x;
    int*p = &r;
    *p = 10;
    std::cout << x << '\n';
    return (0);
}
