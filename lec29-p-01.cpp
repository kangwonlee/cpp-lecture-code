#include <iostream>

int main () {
    int x = 3;
    int& r = x;
    r = 7;
    std::cout << "x = " << x << '\n';
    return(0);
}
