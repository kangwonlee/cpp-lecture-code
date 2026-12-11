#include <iostream>

void add_one(int& n) {
    n++;
}

int main () {
    int k = 4;
    add_one(k);
    add_one(k);
    std::cout << k << '\n';
    return(0);
}
