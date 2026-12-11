// lec22-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
void setFirst(const int x, int a[]) {
    a[0] = x * 2;
}
int main() {
    int v = 3;
    int arr[2] = {1, 1};
    setFirst(v, arr);
    std::cout << v << ' ' << arr[0] << ' ' << arr[1];
    return 0;
}
