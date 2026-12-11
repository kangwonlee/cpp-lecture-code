// lec38-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
int main() {
    {
        const Logger logger;
        std::cout << "안쪽\n";
    }
    std::cout << "바깥\n";
    return (0);
}
