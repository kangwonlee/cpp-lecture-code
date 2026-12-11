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

    Complex operator + (
        const Complex& in_other) const {
        return(Complex(re + in_other.re, im + in_other.im));
    }
    bool operator == ( const Complex& in_other) const {
        return (
            (re == in_other.re)
            && (im == in_other.im)
        );
    }
}; // end of class Complex

int main() {
    const Complex a(15, 20);
    const Complex b(5, 10);
    const Complex c = a + b;
    c.print();
    if (Complex(20, 30) == c) {
        std::cout << "같습니다\n";
    }
    return (0);
}
