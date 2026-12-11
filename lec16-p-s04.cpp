// lec16-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
int square(int x) {
    return (x * x);
}
int main() {
    for (int i = 1; 3 >= i; i++) {
        std::cout << square(i) << ' ';
    }
}
