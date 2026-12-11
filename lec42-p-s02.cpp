// lec42-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Length {
public:
    int mm = 0;
    explicit Length(const int in_mm) : mm(in_mm) {}
    Length operator+(const Length& in_other) const {
        return Length(mm + in_other.mm);
    }
};
const Length a(30);
const Length b(12);
const Length c = a + b;
std::cout << c.mm;
