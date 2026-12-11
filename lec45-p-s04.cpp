// lec45-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
// class Counter { protected: int n = 0; };
class Clicker : public Counter {
public:
    void click() {
        n++;
        std::cout << n;
    }
};
Clicker k;
k.click();
k.click();
