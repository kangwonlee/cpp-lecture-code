// lec39-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
class Box {
public:
    int w = 0;
    void setW(int w) {
        w = w;
    }
};
Box b;
b.setW(5);
std::cout << b.w;
