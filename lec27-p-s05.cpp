// lec27-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
int a[3] = {10, 20, 30};
int* p = &a[1];   [   ]
*p = *p + 5;
std::cout << a[1];
