// lec36-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
BankAccount account;
account.deposit(100.0);
const bool first = account.withdrawal(30.0);
const bool second = account.withdrawal(100.0);
std::cout << first << ' ' << second << '\n';
std::cout << account.get_balance();
