// lec47-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
// Shape: double area() const returns 0.0 (no virtual)
// Rectangle: area() returns width_m * height_m
const Rectangle r(3.0, 2.0);
const Shape* shape = &r;
std::cout << r.area() << ' ';
std::cout << shape->area();
