// lec32-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
int* a = new int(1);
int* b = new int(2);
*a += *b;
std::cout << *a;
delete a;
delete b;
