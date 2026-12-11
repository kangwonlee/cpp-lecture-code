// lec31-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
int* buf = new int[3];
for (int i = 0; 3 > i; i++) {
    buf[i] = i + 1;
}
const int sum = buf[0] + buf[1] + buf[2];
delete[] buf;
buf = nullptr;
std::cout << sum;
