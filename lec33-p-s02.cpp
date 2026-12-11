// lec33-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
struct Point {
    double x = 0.0;
    double y = 0.0;
};
Point p;
p.x = 2.0;
p.y = p.x + 1.0;
std::cout << p.y;
