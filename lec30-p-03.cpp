#include <iostream>

int main () {
    int* arr = new int [4];
    for (int i =0; 4 > i; i++){
        arr[i] = i * i;
    }
    std::cout << arr[3] << '\n';
    delete[] arr;
    return(0);
}
