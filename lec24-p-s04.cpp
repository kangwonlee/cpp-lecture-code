// lec24-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
const std::vector<int> v = {3, 5, 2};
int sum = 0;
for (const int x : v) {
    sum += x;
}
std::cout << sum;
