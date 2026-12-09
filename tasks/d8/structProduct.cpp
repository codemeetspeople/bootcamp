// Структуры
// Описать структуру Product с полями name (std::string), price (double), quantity (int)
// Написать функции:
//   - double total(const Product& p)               (price * quantity)
//   - void applyDiscount(Product& p, int percent)  (уменьшить price на percent процентов)
// Перегрузить оператор << для вывода в формате name: price x quantity

#include <iostream>

// typedef struct { ... } Product;

int main() {
    // Product p = {"Apple", 50, 4};

    // std::cout << p << std::endl;         // Apple: 50 x 4
    // std::cout << total(p) << std::endl;  // 200
    // applyDiscount(p, 10);
    // std::cout << p << std::endl;         // Apple: 45 x 4

    return 0;
}
