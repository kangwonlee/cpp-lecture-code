#include <iostream>

struct Node {
    int i = 0;
    char c = 'A';
    struct Node* next = nullptr;
};

int main() {
    Node a;
    Node b{1, 'B', nullptr};
    a.next = &b;

    std::cout << &a << ": "
        << a.i << ", "
        << a.c << '\n';
    std::cout << a.next << ": "
        << a.next -> i << ", "
        << a.next -> c << '\n';
    return (0);
}