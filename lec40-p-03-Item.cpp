#include <iostream>
#include <vector>

class Item {
public:
    int price_won = 0.0;

    // constructor method
    explicit Item(
        const int in_price_won
    ):
        price_won(in_price_won)
    {}          // 함수의 본체는 비어 있음
};

int main () {
    std::vector<Item> items;
    items.push_back(Item(300));
    items.push_back(Item(500));
    std::cout 
        << items.size() << ' '
        << items[1].price_won
        << '\n';
    return (0);
}
