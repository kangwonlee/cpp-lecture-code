// lec27-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
int x = 4;
int* p = &x;
int* q = p;
*q = *q + 1;
std::cout << *p;
