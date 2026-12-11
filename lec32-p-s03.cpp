// lec32-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int x = 3;
int& r = x;
int* p = &r;
*p = 10;
std::cout << x;
