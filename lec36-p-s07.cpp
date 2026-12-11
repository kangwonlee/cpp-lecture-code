// lec36-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
class Counter {
public:
    int count = 0;
    void add() {
        count = count + 1;
    }
};
const Counter c;
c.add();
