// lec39-slides.md 장면 01a: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    double x = 0.0;
    void show_this() const {
        std::cout << "this: " << this << '\n';
    }
};
