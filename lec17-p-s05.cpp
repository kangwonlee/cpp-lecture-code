// lec17-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
double divide(const double a, const double b) {
    return (a / b);
}
int main() {
    const double a = 10.0;
    const double b = 2.0;
    std::cout << divide(b, a);
    return 0;
}
