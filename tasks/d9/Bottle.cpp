// Структура с приватными полями (как reload и bang у Gun)
// Описать структуру Bottle:
//   private:
//     - title (std::string)
//     - volume (int, вместимость в глотках)
//     - amount (int, сколько глотков осталось)
//   public:
//     - конструктор Bottle(std::string title, int volume, int amount)
//     - геттеры getTitle, getVolume, getAmount (const)
//     - void fill()   (налить до полной: amount = volume)
//     - void drink()  (если amount == 0, вывести "Empty!", иначе уменьшить amount на 1 и вывести "Gulp!")
// Перегрузить оператор << для вывода в формате: title (amount/volume)

#include <iostream>

// struct Bottle { ... };

int main() {
    // struct Bottle bottle("Water", 3, 1);

    // std::cout << bottle << std::endl;  // Water (1/3)
    // bottle.drink();                    // Gulp!
    // bottle.drink();                    // Empty!
    // bottle.fill();
    // std::cout << bottle << std::endl;  // Water (3/3)

    return 0;
}
