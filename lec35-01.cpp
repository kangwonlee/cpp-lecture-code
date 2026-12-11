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
    void value(const double amount_won){
        balance_won += amount_won;
    }
};

int main () {
    Account account;    // 실체를 가진 객체를 생성
    // 100.0 원 입금
    account.value(100.0);
    // private 멤버는 밖에서 접근 불가
    // account.balance_won += 10000000;
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    return (0);
}
