// lec23-p-extra-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
bool is_ten(const int first_row, const int last_row,
            const int first_col, const int last_col) {
    return (10 == rect_sum(first_row, last_row,
                           first_col, last_col));
}
