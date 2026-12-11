// lec39-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    bool isAt(const Point* in_p) const {
        return this == in_p;
    }
};
const Point p;
const Point q;
std::cout << p.isAt(&p) << ' ' << p.isAt(&q);
