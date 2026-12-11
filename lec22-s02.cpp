// lec22-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
void doubleAll(int a[], const int n) {   int arr[4] = {5, 8, 3, 9};
    for (int i = 0; i < n; i++) {   doubleAll(arr, 4);
        a[i] = a[i] * 2;   // now arr is ... ?
    }
}
