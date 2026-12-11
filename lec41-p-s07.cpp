// lec41-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    int x = 0;
    Point() {}
    Point(const Point in_other)
        : x(in_other.x) {}
};
const Point a;
const Point b = a;
std::cout << b.x;
