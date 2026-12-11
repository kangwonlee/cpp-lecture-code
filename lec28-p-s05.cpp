// lec28-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
void divide(const int a, const int b, int* p_q, int* p_r) {
    *p_q = a / b;
    *p_r = a % b;
}
int main() {
    int q = 0;
    int r = 0;
    divide(17, 5, &q, &r);
    std::cout << q << ' ' << r;
    return 0;
}
