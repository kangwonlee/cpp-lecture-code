#include <iostream>

int main() {
    int *p = new int (7);
    std::cout << "*p\t= " << *p << '\n';
    std::cout << "p\t= " << p << '\n';
    int count = 0;
    std::cout << "&count\t= " << &count << '\n';
    std::cout << "칸 수: ";
    std::cin >> count;
    // dynamic memory allocation
    int *arr = new int[count];
    for (int i = 0; i < count; i++){
        // access i'th element of arr[]
        arr[i] = i * 10;
    }
    std::cout << arr[count - 1] << '\n';
    // free memory allocated before
    delete p;
    delete [] arr;
    // prevent dangling pointers
    p = nullptr;
    arr = nullptr;
    std::cout << "returned\n";

    int *q = new int(-1);
    std::cout << "q\t= " << q << '\n';

    return (0);
}
