
#include <iostream>

class Buf {
public:
    int size = 0;
    int* data = nullptr;

    explicit Buf(const int in_size):
        size(in_size),
        data(new int[in_size]())
    {}
    // copy constructor
    Buf(const Buf& in_other):
        size(in_other.size),
        data(new int[in_other.size]()) {
        // copy elements of data
        for (int i = 0; i < in_other.size; i++) {
            data[i] = in_other.data[i];
        }
    }

    ~Buf() {
        delete[] data;
    }
};

int main () {
    Buf a(3);
    a.data[0] = 7;
    {
        // deep copy
        Buf b = a;
        b.data[0] = 9;
        std::cout << a.data[0] << '\n';
        // b tries to free a.data
    }
    std::cout << "코드 블럭 끝\n";
    return (0);
    // double free
}
