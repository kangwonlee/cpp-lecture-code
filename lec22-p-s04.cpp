// lec22-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
void printAll(const int a[], const int n) {
    for (int i = 0; i < n; i++) {
        std::cout << a[i] << ' ';
    }
}
int main() {
    const int arr[4] = {5, 8, 3, 9};
    printAll(arr, 2);
    return 0;
}
