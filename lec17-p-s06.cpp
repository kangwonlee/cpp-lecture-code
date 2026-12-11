// lec17-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
int square(const int x) {
    return (x * x);
}
int sumOfSquares(const int a, const int b) {
    return (square(a) + square(b));
}
int main() {
    std::cout << sumOfSquares(2, 3);
    return 0;
}
