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
    friend std::ostream& operator<< (std::ostream&, const Complex&);
}; // end of class Complex

std::ostream& operator<< (std::ostream& os, const Complex& c) {
    os << '('
        << c.re << " + "
        << c.im << "j)";
    return (os);
}

int main() {
    const Complex a(15, 20);
    const Complex b(5, 10);
    const Complex c = a + b;
    Complex d;
    d = c;
    const Complex e = c;
    std::cout << "c = " << c << '\n';
    std::cout << "d = " << d << '\n';
    std::cout << "e = " << e << '\n';
    if (c == d) {
        std::cout << "c 와 d 는 같습니다\n";
    }
    return (0);
}
