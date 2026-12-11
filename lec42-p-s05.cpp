// lec42-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
class Length {
public:
    int mm = 0;
    explicit Length(const int in_mm) : mm(in_mm) {}
    Length operator+(const Length& in_other) const {
        mm = mm + in_other.mm;
        return *this;
    }
};
