// Структура с приватными полями
// Описать структуру Player:
//   private:
//     - name (std::string)
//     - health (int)
//   public:
//     - конструктор Player(std::string name)  (health создаётся равным 100)
//     - геттеры getName, getHealth (const)
//     - void takeDamage(int damage)  (уменьшить health на damage, но не ниже 0)
//     - void heal()                  (вернуть health к 100)
//     - bool isAlive() const         (health > 0)
// Перегрузить оператор << для вывода в формате: name (HP: health)

#include <iostream>

// struct Player { ... };

int main() {
    // struct Player hero("Hero");

    // std::cout << hero << std::endl;                              // Hero (HP: 100)
    // hero.takeDamage(30);
    // std::cout << hero << std::endl;                              // Hero (HP: 70)
    // hero.takeDamage(100);
    // std::cout << hero << std::endl;                              // Hero (HP: 0)
    // std::cout << std::boolalpha << hero.isAlive() << std::endl;  // false
    // hero.heal();
    // std::cout << hero << std::endl;                              // Hero (HP: 100)

    return 0;
}
