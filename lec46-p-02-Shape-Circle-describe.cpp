#define _USE_MATH_DEFINES
#include <iostream>
#include <math.h>

const double pi = M_PI;

// base class
class Shape {
    public:
    void describe() const {
        std::cout << 'S';
    }

    double area () const {
        return (0.0);
    }
};

// subclass
class Circle: public Shape // inherit Shape as public
{
    public:
    double radius_m = 0.0;

    explicit Circle(const double in_radius_m)
        :
        radius_m(in_radius_m)
    {}

    double area() const {
        return (pi * radius_m * radius_m);
    }

    void describe() const {
        std::cout << 'C';
        Shape::describe();
    }
};

int main () {
    const Circle c(1.0);
    c.describe();
    return (0);
}