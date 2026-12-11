// lec17-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
void addTen(int n) {
    n = n + 10;
}
int main() {
    int n = 5;
    addTen(n);
    std::cout << n;
    return 0;
}
