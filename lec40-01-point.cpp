#include <iostream>

class Point {
public:
    double x = 0.0; // 모든 변수 초기화
    double y = 0.0;

    Point() {}
    Point(
        const double in_x,
        const double in_y) :
        x(in_x),    
        y(in_y)
    {}

    void print() const {
        std::cout << x << ", "
            << y << '\n';
    }
};  // end of class Point

int main() {
    Point pts[3];
    pts[0].x = 1.0;
    pts[0].print();
    pts[1].print();
    return (0);
}   // end of function main()
