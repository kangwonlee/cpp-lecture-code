// lec33-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
struct Point {
    double x = 0.0;
    double y = 0.0;
};
const Point p{5.0, 7.0};
std::cout << p.y - p.x;
