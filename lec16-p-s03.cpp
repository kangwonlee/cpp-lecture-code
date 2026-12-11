// lec16-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int add(int a, int b) {
    return (a + b);
}
int main() {
    std::cout << add(add(1, 2), 3);
}
