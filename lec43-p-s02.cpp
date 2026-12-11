// lec43-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
    os << '(' << v.x << ", " << v.y << ')';
    return (os);
}
const Vector2D a(5, -1);
std::cout << a;
<<
(5, -1)
