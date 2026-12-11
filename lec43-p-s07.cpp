// lec43-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
void operator<<(std::ostream& os, const Vector2D& v) {
    os << '(' << v.x << ", " << v.y << ')';
}
const Vector2D a(1, 2);
std::cout << a << '\n';   <<
<<
