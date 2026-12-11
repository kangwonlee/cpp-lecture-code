#define _USE_MATH_DEFINES
#include <iostream>
#include <math.h>

const double pi = M_PI;

// base class
class Shape {
    public:
    int id = 7;
};

// subclass
class Circle: public Shape // inherit Shape as public
{
    public:
    double radius_m = 1.5;
};

int main () {
    const Circle c;
    std::cout << c.id << ' ' << c.radius_m << '\n';
    return (0);
}