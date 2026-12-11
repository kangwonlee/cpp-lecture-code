#include <iostream>

class Point {
public:
    int x = 0; // 모든 변수 초기화
    int y = 0;
};  // end of class Point

int main() {
    Point pts[3];
    pts[1].x = 5;
    std::cout << (
        pts[0].x + pts[1].x + pts[2].y
    ) << '\n';
    return (0);
}   // end of function main()
