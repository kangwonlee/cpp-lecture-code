// lec24-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
std::vector<int> v;
for (int i = 1; 4 >= i; i++) {
    v.push_back(i * i);
}
std::cout << v.size() << ' ' << v[2];
