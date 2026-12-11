#include <iostream>

class Account {
private:
    // int 로도 해 봅시다
    int balance_won = 0; // 내부에서만 사용 가능
public:
    int get_balance() const {
        return (balance_won);
    }
    void deposit(const int amount_won) {
        balance_won += amount_won;
    }
};

int main() {
    Account account;
    account.deposit(100);
    std::cout << account.get_balance() << '\n';
    return (0);
}
