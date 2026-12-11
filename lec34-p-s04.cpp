// lec34-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
class Counter {
public:
    int count = 0;
    void add() {
        count++;
    }
};
Counter a;
Counter b;
a.add();
b.add();
b.add();
std::cout << a.count << ' ' << b.count;
