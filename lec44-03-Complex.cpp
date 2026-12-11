#include <iostream>

class Complex {
private:
    int re = 0; // please init a var
    int im = 0; // please init a var
public:
    // default constructor
    Complex() {}
    Complex(
        const int in_re,
        const int in_im)
        :
        re(in_re),  // constructors of member variables
        im(in_im)
    {}  // body is empty

    void print() const {
        std::cout << '('
            << re << " + "
            << im << "j)\n";
    }

}; // end of class Complex

int main() {
    const Complex z;
    const Complex w(3, 4);
    z.print();
    w.print();
    return (0);
}
