// lec28-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
void setZero(int* p) {
    *p = 0;
}
int main() {
    int x = 3;
    int y = 4;
    setZero(&x);
    setZero(&y);
    std::cout << x << ' ' << y;
    return 0;
}
