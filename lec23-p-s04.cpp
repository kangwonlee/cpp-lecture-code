// lec23-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
const int grid[3][4] = {
    {5, 8, 2, 7},
    {3, 6, 9, 4},
    {1, 0, 5, 8},
};
int sum = 0;
for (int i = 0; 3 > i; i++) {
    sum += grid[i][2];
}
std::cout << sum;
