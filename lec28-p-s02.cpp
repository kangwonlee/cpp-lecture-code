// lec28-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
void addTen(int* p) {
    *p = *p + 10;
}
int main() {
    int x = 5;
    addTen(&x);
    std::cout << x;
    return 0;
}
