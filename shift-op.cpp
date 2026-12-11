#include <bitset>
#include <iostream>
#include <iomanip>

int main () {
    const int a = 1;
    const int b = 1 << 2; // is the << here the same as others

    // << same as line 7?
    std::cout << std::setw(8) << a << ' '
        << std::bitset<8>(a) << '\n';
    std::cout << std::setw(8) << b << ' '
        << std::bitset<8>(b) << '\n';

    return (0);
}
