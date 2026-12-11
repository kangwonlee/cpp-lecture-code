// lec34-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    double x = 0.0;
    void moveBy(const double dx) {
        x += dx;
    }
};
Point p;
p.moveBy(2.5);
p.moveBy(1.5);
std::cout << p.x;
