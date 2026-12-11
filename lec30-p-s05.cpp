// lec30-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
int* arr = new int[3];
int sum = 0;
for (int i = 0; 3 > i; i++) {
    arr[i] = i + 5;
    sum += arr[i];
}
std::cout << sum;
delete[] arr;
