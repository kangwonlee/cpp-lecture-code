// lec31-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
int* p = new int(9);
int* q = p;
p = nullptr;
std::cout << *q;
delete q;
