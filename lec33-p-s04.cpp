// lec33-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
struct Point {
    double x = 0.0;
    double y = 0.0;
};
const Point p{1.0, 2.0};
Point q = p;
q.x = 9.0;
std::cout << p.x << ' ' << q.x;
