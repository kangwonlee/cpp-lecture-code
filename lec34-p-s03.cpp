// lec34-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
class Counter {
public:
    int count = 0;
    void add() {
        count++;
    }
};
Counter c;
c.add();
c.add();
c.add();
std::cout << c.count;
