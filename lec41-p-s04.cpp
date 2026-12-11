// lec41-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
// Buf: the copy constructor copies deeply
Buf a(3);
a.data[0] = 7;
Buf b = a;
b.data[0] = 9;
std::cout << a.data[0] << ' ' << b.data[0];
