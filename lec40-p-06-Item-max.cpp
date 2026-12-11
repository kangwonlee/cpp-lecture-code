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
    {}
};

int main () {
    std::vector<Item> items;
    items.push_back(Item(300));
    items.push_back(Item(800));
    items.push_back(Item(500));
    Item most_expensive = items[0];
    for(const Item& it : items) {
        if (it.price_won > most_expensive.price_won) {
            // copy
            most_expensive = it;
        }
    }
    std::cout << most_expensive.price_won
        << '\n';
    return (0);
}
