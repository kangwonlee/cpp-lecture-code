#include <iostream>

class Point {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Point p;    // 실체를 가진 객체를 생성
    Point q;
    p.x = 3.0;      // p.x 를 직접 덮어 씀. encapsulation 위반
    q.x = p.x * 2;  // q.x 를 직접 덮어 씀. p.x 를 직접 읽음 encapsulation 위반
    std::cout << q.x << '\n';   // q.x 를 직접 읽음. encapsulation 위반
    return (0);
}
