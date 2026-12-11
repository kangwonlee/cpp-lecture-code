#include <iostream>

void swap(int* a, int* b) {
    const int temp = *a;
    *a = *b;
    *b = temp;
}

int main () {

    std::cout << "(1 << 3) = " << (1 << 3) << '\n';
    std::cout << "(3 << 4) = " << (3 << 4) << '\n';

    int x = 1;
    int y = 2;
    std::cout << "전 " << x << ' ' << y << '\n';
    swap(&x, &y);
    std::cout << "후 " << x << ' ' << y << '\n';
    return(0);
}
