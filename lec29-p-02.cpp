#include <iostream>

int main () {
    int a = 1;
    int b = 5;
    int& r = a;
    r = b;
    b = 9;
    std::cout << a << " " << b << '\n';
    return(0);
}
