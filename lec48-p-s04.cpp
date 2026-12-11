// lec48-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
// Shape: virtual double area() const = 0;
class Square : public Shape {
public:
    double side_m = 0.0;
    explicit Square(const double in_side_m) : side_m(in_side_m) {}
};
const Square q(2.0);
