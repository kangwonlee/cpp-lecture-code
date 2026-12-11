// lec28-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
void swap(int* a, int* b) {
    const int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x = 1;
    int y = 2;
    swap(&x, &y);
    swap(&x, &y);
    std::cout << x << ' ' << y;
    return 0;
}
