#include <iostream>

class Account {   // 객체를 만들기 위한 틀
private:
    // 멤버 변수
    double balance_won = 0.0;
public:
    // reader 함수
    double get_balance() const {
        return (balance_won);
    }
    // 입금 메소드
    void deposit(const double amount_won){
        if (0.0 < amount_won) {
            balance_won += amount_won;
        }
    }
};

int main () {
    Account account;    // 실체를 가진 객체를 생성
    account.deposit(50.0);
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    account.deposit(-20.0);
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    account.deposit(30.0);
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    return (0);
}
