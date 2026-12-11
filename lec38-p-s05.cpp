// lec38-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
class Tick {
public:
    ~Tick() {
        std::cout << "t";
    }
};
for (int i = 0; 3 > i; i++) {
    const Tick t;
}
std::cout << "!";
ttt!
