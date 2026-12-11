// lec34-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    double x = 0.0;
    double y = 0.0;
};
Point p;
Point q;
p.x = 3.0;
q.x = p.x * 2.0;
std::cout << q.x;
