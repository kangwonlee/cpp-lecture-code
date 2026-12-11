#include <iostream>

class Point {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    void move_by(const double dx) {
        x += dx;
    }
};

int main () {
    Point p;    // 실체를 가진 객체를 생성
    p.move_by(2.5);
    p.move_by(1.5);
    std::cout << p.x << '\n';
    return (0);
}
