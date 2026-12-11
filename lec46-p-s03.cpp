// lec46-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
// Shape::describe() prints "S"
class Circle : public Shape {
public:
    void describe() const {
        std::cout << "C";
        Shape::describe();
    }
};
const Circle c;
c.describe();
CS
