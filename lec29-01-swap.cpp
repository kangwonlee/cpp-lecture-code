#include <iostream>

void swap(int& a, int& b) {
    const int temp = a;
    a = b;
    b = temp;
}

int main () {
    int x = 1;
    int y = 2;
    std::cout << "전 " << x << ' ' << y << '\n';
    swap(x, y);
    std::cout << "후 " << x << ' ' << y << '\n';
    return(0);
}
