#include <iostream>

int main() {
    int* arr_b[10000];
    for (int i = 0; 10000 > i; i++){
        int* block = new int[10000];
        arr_b[i] = block;
        block[0] = i;
    }
    std::cout << "끝: 반납 안한 메모리 블럭 만개\n";
    std::cin.get();
    return (0);
}
