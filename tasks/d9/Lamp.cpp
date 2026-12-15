// Структура с приватными полями
// Описать структуру Lamp (по образцу cpp2/Gun.cpp):
//   private:
//     - title (std::string)
//     - isOn (bool)
//   public:
//     - конструктор Lamp(std::string title)  (лампа создаётся выключенной)
//     - const std::string& getTitle() const
//     - bool getIsOn() const
//     - void turnOn()
//     - void turnOff()
// Перегрузить оператор << для вывода в формате: title [on] или title [off]

#include <iostream>

// struct Lamp { ... };

int main() {
    // struct Lamp lamp("Kitchen");

    // std::cout << lamp << std::endl;  // Kitchen [off]
    // lamp.turnOn();
    // std::cout << lamp << std::endl;  // Kitchen [on]
    // lamp.turnOff();
    // std::cout << lamp << std::endl;  // Kitchen [off]

    return 0;
}
