// lec35-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
Account a;
Account b;
a.deposit(100.0);
b.deposit(-100.0);
std::cout << a.get_balance() << ' ' << b.get_balance();
