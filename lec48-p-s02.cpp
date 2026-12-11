// lec48-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
// Shape: virtual double area() const = 0;
// Square(side_m): area() is side_m * side_m
const Square q(3.0);
const Shape* p = &q;
std::cout << p->area();
