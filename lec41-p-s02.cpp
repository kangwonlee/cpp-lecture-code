// lec41-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    int x = 0;
    int y = 0;
    Point(const int in_x, const int in_y)
        : x(in_x), y(in_y) {}
};
const Point a(1, 2);
Point b = a;
b.x = 9;
std::cout << a.x << ' ' << b.x;
