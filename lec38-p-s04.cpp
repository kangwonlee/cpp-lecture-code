// lec38-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
class Logger {
public:
    char tag = 'x';
    explicit Logger(const char in_tag) : tag(in_tag) {}
    ~Logger() {
        std::cout << tag;
    }
};
const Logger a('A');
const Logger b('B');
BA
