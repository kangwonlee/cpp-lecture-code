// lec45-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Shape {
public:
    int id = 7;
};
class Circle : public Shape {
public:
    double radius_m = 1.5;
};
const Circle c;
std::cout << c.id << ' ' << c.radius_m;
