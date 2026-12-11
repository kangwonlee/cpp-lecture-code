#include <bitset>
#include <iostream>

int main () {
    std::cout << "1 << 2 = " << (1 << 2) << '\n';
    std::cout << "1" << '\t' 
        << std::bitset<8>(1) << '\n';
    std::cout << "1 << 2" << '\t'
        << std::bitset<8>(1 << 2) << '\n';
    return (0);
}
