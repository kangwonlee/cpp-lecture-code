// lec47-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
// Shape: virtual area(), each child: override
// Circle π r², Rectangle w * h, Triangle 0.5 * b * h
const Circle c(1.0);
const Rectangle r(2.0, 3.0);
const Triangle t(4.0, 2.5);
const std::vector<const Shape*> shapes = {&t, &c, &r};
for (const Shape* shape : shapes) {
    std::cout << shape->area() << '\n';
}
