// lec47-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
// Shape: virtual double area() const returns 0.0
// Rectangle: double area() const override
const Rectangle r(3.0, 2.0);
const Shape* shape = &r;
std::cout << r.area() << ' ';
std::cout << shape->area();
