// lec47-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
// Shape: double area() const returns 0.0 (no virtual)
const Rectangle r(2.0, 3.0);
const Triangle t(4.0, 2.5);
const std::vector<const Shape*> shapes = {&r, &t};
double total_m2 = 0.0;
for (const Shape* shape : shapes) {
    total_m2 += shape->area();
}
std::cout << total_m2;
