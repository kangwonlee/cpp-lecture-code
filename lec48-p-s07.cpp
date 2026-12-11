// lec48-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
// Square(side_m), Rectangle(width_m, height_m): area() each
const Square small(2.0);
const Rectangle mid(2.0, 3.0);
const Square big(3.0);
const std::vector<const Shape*> shapes = {&small, &mid, &big};
int count = 0;
for (const Shape* shape : shapes) {
    if (5.0 < shape->area()) {
        ++count;
    }
}
std::cout << count;
