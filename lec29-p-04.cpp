#include <iostream>

void add_one(int& n) {
    n++;
}

int main () {
    int arr[3] = {10, 20, 30};
    int& mid = arr[1];
    mid += 5;
    std::cout << arr[1] << '\n';
    return(0);
}
