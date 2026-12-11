// lec31-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
int* p = new int(2);
delete p;
p = nullptr;
delete p;
std::cout << "ok";
ok
