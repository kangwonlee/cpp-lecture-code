// lec38-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Logger {
public:
    ~Logger() {
        std::cout << "정리됨\n";
    }
};
