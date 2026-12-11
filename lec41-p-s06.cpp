// lec41-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
// operator= skips when this == &in_other
Buf a(3);
a.data[0] = 7;
a = a;
std::cout << a.data[0];
