#include <iostream>

int main () {
    int x = 5;
    int& r = x;
    r = 9;
    std::cout << "x = " << x << '\n';
    return(0);
}
