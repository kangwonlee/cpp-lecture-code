// lec37-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    double x = 0.0;
    double y = 0.0;
    double z = 0.0;
    Point(const double in_x, const double in_y)
        : x(in_x), y(in_y) {}
};
const Point p(7.0, 1.0);
std::cout << p.x + p.y << ' ' << p.z;
