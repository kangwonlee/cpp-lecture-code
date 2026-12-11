// lec25-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
const char word[] = "sensor";
int n = 0;
while ('\0' != word[n]) {
    n++;
}
std::cout << n;
