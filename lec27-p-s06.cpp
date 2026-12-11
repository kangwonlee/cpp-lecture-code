// lec27-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
int x = 1;
int y = 2;
int* p = &x;
int* q = &y;
const int temp = *p;
*p = *q;
*q = temp;
std::cout << x << ' ' << y;
