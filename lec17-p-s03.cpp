// lec17-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int addTen(const int n) {
    return (n + 10);
}
int main() {
    int n = 5;
    n = addTen(n);
    std::cout << n;
    return 0;
}
