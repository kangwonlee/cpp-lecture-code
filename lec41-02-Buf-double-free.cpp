#include <iostream>

class Buf {
public:
    int size = 0;
    int* data = nullptr;

    // constructor
    explicit Buf(const int in_size):
        size(in_size),
        data(new int[in_size]())
    {}
    // currently no copy constructor
    // destructor
    ~Buf() {
        std::cout << "data:\t" << data << '\n';
        delete[] data;
    }
};

int main() {
    Buf a(3);
    a.data[0] = 7;
    {
        // shallow copy
        // assign the same values
        // to the member variables
        Buf b = a;
        b.data[0] = 9;
        std::cout << "a.data[0]:\t" << a.data[0] << '\n';
    }
    std::cout << "End of block\n";
    return (0);
    // expecting double free
}
