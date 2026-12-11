// lec38-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Bye {
public:
    ~Bye() {
        std::cout << "D";
    }
};
const Bye b;
std::cout << "M";
MD
