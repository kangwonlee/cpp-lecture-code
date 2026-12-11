#include <iostream>

class Account {
private:
    // int 로도 해 봅시다
    int balance_won = 0; // 내부에서만 사용 가능
public:
    int get_balance()
    const   // 이 method 에서는 변수 값을 바꾸지 않음
    {
        return (balance_won);
    }
    void deposit(const int amount_won) {
        if (0 < amount_won) {
            balance_won += amount_won;
        } else {
            std::cout << "입금액 " << amount_won << "<= 0\n";
        }
    }
};

int main() {
    Account account;
    account.deposit(50);
    std::cout << account.get_balance() << '\n';
    account.deposit(-20);    // 가능할까?
    std::cout << account.get_balance() << '\n';
    account.deposit(30);
    std::cout << account.get_balance() << '\n';
    return (0);
}
