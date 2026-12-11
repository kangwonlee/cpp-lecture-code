#include <iostream>
#include <math.h>

const double pi = M_PI;

// 베이스 클래스
class Shape {
    public:
    void describe() const {
        std::cout << "도형입니다\n";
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
        Shape::describe();
        std::cout << "반지름" << radius_m << " m 인 원입니다\n";
    }
};

int main () {
    const Shape s;
    const Circle c(10.0);

    std::cout << s.area() << ' '
        << c.area() << '\n';
    return (0);
}
