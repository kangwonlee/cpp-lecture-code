// lec22-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
void showSize(const int a[]) {
    std::cout << sizeof(a);
}
int main() {
    const int arr[10] = {0};
    std::cout << sizeof(arr) << ' ';
    showSize(arr);
    return 0;
}
