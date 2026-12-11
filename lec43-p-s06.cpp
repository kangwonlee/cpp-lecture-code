// lec43-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
class Vector2D {
private:
    int x = 0;
    int y = 0;
public:
    Vector2D(const int in_x, const int in_y)
        : x(in_x), y(in_y) {}
};
std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
    os << '(' << v.x << ", " << v.y << ')';
    return (os);
}
