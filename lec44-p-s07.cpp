// lec44-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
const Complex a(0.1, 0.0);
const Complex b(0.2, 0.0);
const Complex c = a + b;
std::cout << c << ' ' << (Complex(0.3, 0.0) == c);
(0.3 + 0i) 0
