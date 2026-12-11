#include <iostream>


int main () {
    int* v = new int[4];
    for(int i = 0; 4 > i; i++){
        v[i] = 4 - i;
    }
    std::cout << v[0] << ' ' << v[3] << '\n';
    delete[] v;
    v = nullptr;
    return (0);
}
