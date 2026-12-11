// lec22-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
void addOneAll(int a[], const int n) {
    for (int i = 0; i < n; i++) {
        a[i] = a[i] + 1;
    }
}
int main() {
    int arr[3] = {4, 7, 1};
    addOneAll(arr, 3);
    std::cout << arr[0] << ' ' << arr[2];
    return 0;
}
