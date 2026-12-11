// lec12-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
bool logged_in = true;
bool is_admin = false;
if (logged_in) {
    if (is_admin) { std::cout << "admin"; }
    else { std::cout << "user"; }
} else {
    std::cout << "guest";
}
user
