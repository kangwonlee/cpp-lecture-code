// lec27-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int x = 1;
int y = 2;
int* p = &x;
p = &y;
*p = 9;
std::cout << x << ' ' << y;
