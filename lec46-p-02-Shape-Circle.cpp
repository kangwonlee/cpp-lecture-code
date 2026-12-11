#include <iostream>
#include <math.h>

const double pi = M_PI;

// 베이스 클래스
class Shape {
    public:
    void describe() const {
        std::cout << "S";
    }
    double area() const {
        return (0.0);
    }
};

// Shape 을 상속하여 Circle 를 만듦
class Circle : public Shape {
    public:
    double radius_m = 0.0;
    explicit Circle(
        const double in_radius_m
    ):radius_m(in_radius_m) {}
    double area() const {
        return(pi * radius_m * radius_m);
    }
    void describe() const {
        std::cout << "C";
        Shape::describe();
    }
};

int main () {
    const Circle c(10.0);
    c.describe();
    return (0);
}
