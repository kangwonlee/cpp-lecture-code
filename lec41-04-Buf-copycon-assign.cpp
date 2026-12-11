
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
    // destructor
    ~Buf() {
        delete[] data;
    }
    // assignment operator
    Buf& operator = (const Buf& in_other) {
        // only if different objects
        if (this != &in_other) {
            // release allocated memory of data
            delete[] data;
            size = in_other.size;
            // allocate new memory block to copy
            data = new int[in_other.size]();
            // copy all elements of data
            for (int i = 0; i < in_other.size; i++) {
                data[i] = in_other.data[i];
            }
        }
        // return the object itself
        return (*this);
    }
};

int main () {
    Buf a(3);
    a.data[0] = 7;
    {
        Buf b(3);
        b = a;
        b.data[0] = 9;
        std::cout << a.data[0] << '\n';
        // b tries to free a.data
    }
    std::cout << "코드 블럭 끝\n";
    return (0);
    // double free
}
