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
    Point(
        const double in_x,
        const double in_y
    ) {
        x = in_x;
        y = in_y;
    }

};  // end of class Point

int main() {
    const Point p(3.0, 4.0);
    std::cout << p.x << ", " << p.y << '\n';
    return (0);
}   // end of function main()
