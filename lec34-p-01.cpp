#include <iostream>

class Point {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Point p;    // 실체를 가진 객체를 생성
    Point q;
    p.x = 3.0;
    q.x = p.x * 2;
    std::cout << q.x << '\n';
    return (0);
}
