// lec22-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
int total(const int a[], const int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (sum);
}
int main() {
    const int count = 3;
    const int arr[count] = {2, 4, 6};
    std::cout << total(arr, count) << ' ' << total(arr, 2);
    return 0;
}
