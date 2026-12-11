// lec29-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
int a = 1;
int b = 5;
int& r = a;
r = b;
b = 9;
std::cout << a << ' ' << b;
