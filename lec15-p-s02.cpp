// lec15-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
int sum = 0;
for (int i = 1; 10 >= i; i++) {
    sum += i;
    if (10 < sum) {   <
        break;   <
    }
}
std::cout << sum;
