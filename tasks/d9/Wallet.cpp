// Структура с приватными полями
// Описать структуру Wallet:
//   private:
//     - owner (std::string)
//     - money (int)
//   public:
//     - конструктор Wallet(std::string owner, int money)
//     - геттеры getOwner, getMoney (const)
//     - void add(int sum)    (добавить деньги)
//     - void spend(int sum)  (если денег меньше sum, вывести "Not enough money!",
//                             иначе списать sum и вывести "Paid sum")
// Перегрузить оператор << для вывода в формате: owner: money

#include <iostream>

// struct Wallet { ... };

int main() {
    // struct Wallet wallet("Anna", 100);

    // std::cout << wallet << std::endl;  // Anna: 100
    // wallet.spend(30);                  // Paid 30
    // wallet.spend(200);                 // Not enough money!
    // wallet.add(50);
    // std::cout << wallet << std::endl;  // Anna: 120

    return 0;
}
