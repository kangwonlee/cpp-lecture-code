// lec32-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
int* v = new int[4];
for (int i = 0; 4 > i; i++) {
    v[i] = 4 - i;
}
std::cout << v[0] << ' ' << v[3];   [   ]
delete[] v;
