#include <iostream>

int main () {
    int* arr = new int [3];
    int sum = 0;
    for (int i = 0; 3 > i; i ++){
        arr[i] = i + 5;
        sum += arr[i];
    }
    std::cout << sum << '\n';
    delete[] arr;
    return(0);
}
