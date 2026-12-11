// lec23-p-extra-slides.md 장면 04e: 슬라이드 코드 (조각일 수 있음)
int rect_sum(const int first_row, const int last_row,
             const int first_col, const int last_col) {
    int sum_value = 0;
    for (int row = first_row; row < last_row; ++row) {
        for (int col = first_col; col < last_col; ++col) {
            sum_value += apple_number[row][col];
        }
    }
    return (sum_value);
}
?
