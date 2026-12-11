// lec38-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
class Logger {
public:
    ~Logger(const int code) {
        std::cout << code;
    }
};
