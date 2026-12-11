#include <iostream>

class Buf {
public:
    int size = 0;    // please init a var
    int* data = nullptr;

    explicit Buf(const int in_size) : size(in_size), data(new int[in_size]()) {}
    ~Buf() {
        delete[] data;
    }
};

int main() {
    Buf a(3);
    a.data[0] = 7;
    {
        Buf b = a;
        b.data[0] = 9;
        std::cout << a.data[0] << '\n';
    }
    std::cout << a.data[0] << '\n';
    return 0;
}
