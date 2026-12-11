// lec15-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
for (int i = 1; 3 >= i; i++) {
    for (int j = 1; 3 >= j; j++) {
        if (2 == j) {
            break;
        }
        std::cout << i << j << ' ';
    }
}
