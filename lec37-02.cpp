#include <iostream>

class Point {
public:
    double x = 0.0; // 모든 변수 초기화
    double y = 0.0;
    // MS VS Code 에서
    // alt + 위 화살표 키
    // 또는 alt + click
    // 으로 동시에 여러 위치에서 입력 가능

    // 생성자 method
    // constructor
    Point() {}

    Point(
        const double in_x,
        const double in_y
    ) :
        x(in_x),    // member 변수 x의 생성자 호출
        y(in_y)     // member 변수 y의 생성자 호출
    {}  // body 는 비었슴

};  // end of class Point

int main() {
    const Point p(3.0, 4.0);
    const Point q;
    std::cout << p.x << ", " << p.y << '\n';
    std::cout << q.x << ", " << q.y << '\n';
    return (0);
}   // end of function main()
