#include <iostream>

class Buf {
public:
    int size = 0;
    int* data = nullptr;

    explicit Buf(const int in_size):
        size(in_size),
        data(new int[in_size]())
    {}

    ~Buf() {
        delete[] data;
    }
};

int main () {
    Buf a(3);
    a.data[0] = 7;
    std::cout << a.data[0] << '\n';
    return (0);
}
