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
    // copy constructor
    Buf(const Buf& other):
        size(other.size),
        data(new int[other.size]())
    {
        // copy elements of other.data
        for(int i = 0; i < other.size; i++) {
            data[i] = other.data[i];
        }
    }
    // assignment operator
    Buf& operator = (const Buf& other) {
        // only if different
        if (this != &other) {
            // de-allocate data
            delete[] data;
            size = other.size;
            // allocate new memory block
            data = new int[other.size]();
            // copy elements from other.data
            for(int i = 0; i < other.size; i++) {
                data[i] = other.data[i];
            }
        }
        return (*this);
    }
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
        Buf b(3);
        b = a;
        b.data[0] = 9;
        std::cout << "a.data[0]:\t" << a.data[0] << '\n';
    }
    std::cout << "End of block\n";
    return (0);
}
