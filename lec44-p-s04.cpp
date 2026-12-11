// lec44-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
// Complex owns no pointer
Complex a(1.0, 2.0);
Complex b;
b = a;
a = Complex(5.0, 5.0);
std::cout << b;
(1 + 2i)
