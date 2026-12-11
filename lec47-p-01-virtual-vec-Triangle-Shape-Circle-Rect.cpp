#define _USE_MATH_DEFINES
#include <iostream>
#include <math.h>
#include <vector>

const double pi = M_PI;

// base class
class Shape {
    public:
    void describe() const {
        std::cout << 'S';
    }

    virtual double area () const {
        return (0.0);
    }
};

// subclass
class Rectangle : public Shape {
    public:
    double width_m = 0.0;
    double height_m = 0.0;

    Rectangle(
        const double in_width_m,
        const double in_height_m
        ):
        width_m(in_width_m),
        height_m(in_height_m)
    {}
    double area() const { // override
        return (width_m * height_m);
    }
};

class Triangle: public Shape {
    public:

    double base_m = 0.0;
    double height_m = 0.0;

    Triangle (
        const double in_base_m,
        const double in_height_m
        ):
        base_m(in_base_m),
        height_m(in_height_m)
    {}
    double area() const override {
        return (0.5 * base_m * height_m);
    }
};

int main () {
    const Rectangle r(4.0, 2.5);
    const Triangle t(6.0, 3.0);
    std::cout << r.area() << ' ' << t.area() << '\n';
    return (0);
}
