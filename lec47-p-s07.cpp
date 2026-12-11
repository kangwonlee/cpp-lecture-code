// lec47-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
// Shape: virtual double area() const returns 0.0
class Triangle : public Shape {
public:
    // base_m, height_m and the constructor as before
    double area() const override {
        return (0.5 * base_m * height_m);
    }
};
