// lec29-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
void addOne(int& n) {
    n = n + 1;
}
int main() {
    int k = 4;
    addOne(k);
    addOne(k);
    std::cout << k;
    return 0;
}
