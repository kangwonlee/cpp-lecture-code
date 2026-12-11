// lec48-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
// Square(side_m), Rectangle(width_m, height_m): area() each
const Square q(2.0);
const Rectangle r(2.0, 3.0);
const std::vector<const Shape*> shapes = {&q, &r};
double total_m2 = 0.0;
for (const Shape* shape : shapes) {
    total_m2 += shape->area();
}
std::cout << total_m2;
