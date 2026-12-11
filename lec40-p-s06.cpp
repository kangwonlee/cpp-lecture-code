// lec40-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
// Item: as in problem 3
std::vector<Item> items;
items.push_back(Item(300));
for (Item it : items) {
    it.price_won = 999;
}
std::cout << items[0].price_won;
