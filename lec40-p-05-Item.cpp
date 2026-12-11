#include <iostream>
#include <vector>

class Item {
public:
    int price_won = 0; // 모든 변수 초기화
    explicit Item(const int in_price_won)
        : price_won(in_price_won) {}
};  // end of class Item

int main() {
    std::vector<Item> items;
    items.push_back(Item(300));
    int total_won = 0;
    for (Item it : items){
        it.price_won = 999;
    }
    std::cout << items[0].price_won << '\n';
    return (0);
}   // end of function main()
