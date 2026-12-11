// lec40-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
class Item {
public:
    int price_won = 0;
    explicit Item(const int in_price_won)
        : price_won(in_price_won) {}
};
std::vector<Item> items;
items.push_back(Item(300));
items.push_back(Item(500));
std::cout << items.size() << ' ' << items[1].price_won;   [   ]
