// lec33-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
struct Point {
    double x = 0.0;
    double y = 0.0;
};
double sum(const Point& pt) {
    return (pt.x + pt.y);
}
int main() {
    const Point p{3.0, 4.0};
    std::cout << sum(p);
    return (0);
}
