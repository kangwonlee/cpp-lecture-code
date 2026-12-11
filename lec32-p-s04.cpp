// lec32-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
void addTwo(int& n) {
    n += 2;
}
void addThree(int* p) {
    *p += 3;
}
int main() {
    int v = 1;
    addTwo(v);
    addThree(&v);
    std::cout << v;
    return (0);
}
