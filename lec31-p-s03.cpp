// lec31-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int x = 6;
int* p = nullptr;
p = &x;
if (nullptr != p) {
    std::cout << *p;
}
