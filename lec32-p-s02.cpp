// lec32-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
int a = 1;
int b = 2;
int* p = &a;
*p = 5;
p = &b;
*p = 7;
std::cout << a << ' ' << b;
