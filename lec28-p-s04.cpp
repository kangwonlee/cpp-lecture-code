// lec28-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
void twice(const int a, int* p_out) {
    *p_out = a * 2;
}
int main() {
    int r = 0;
    twice(4, &r);
    std::cout << r;
    return 0;
}
