// lec39-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
// Sensor(): count++   ~Sensor(): count--
const Sensor a;
{
    const Sensor b;
    const Sensor c;
    std::cout << Sensor::count << ' ';
}
std::cout << Sensor::count;
