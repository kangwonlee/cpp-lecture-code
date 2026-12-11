// lec17-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
void b() { std::cout << "B "; }
void a() {
    std::cout << "A ";
    b();
    std::cout << "a ";
}
int main() {
    a();
    std::cout << "main";
    return 0;
}
A B a main
