#include <iostream>

class Buf {
public:
    int size = 0;
    int* data = nullptr;

    explicit Buf(const int in_size):
        size(in_size),
        data(new int[in_size]())
    {}
    // no copy constructor Buf(const Buf&)
    ~Buf() {
        std::cout << "this:\t" << this << '\n';
        std::cout << "data:\t" << data << '\n';
        delete[] data;
    }
};

int main () {
    Buf a(3);
    a.data[0] = 7;
    {
        // shallow copy
        Buf b = a;
        b.data[0] = 9;
        std::cout << a.data[0] << '\n';
        // b tries to free a.data
    }
    std::cout << "코드 블럭 끝\n";
    return (0);
    // double free
}
