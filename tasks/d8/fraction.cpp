// Структуры и перегрузка операторов
// Описать структуру Fraction с полями numerator и denominator (int)
// Написать:
//   - void reduce(Fraction& f)  (сократить дробь через НОД)
//   - Fraction operator*(const Fraction& a, const Fraction& b)  (результат сокращён)
//   - bool operator==(const Fraction& a, const Fraction& b)     (1/2 == 2/4)
//   - std::ostream& operator<<(std::ostream& out, const Fraction& f)  (вывод "a/b")

#include <iostream>

// typedef struct { ... } Fraction;

int main() {
    // Fraction a = {1, 2};
    // Fraction b = {2, 4};
    // Fraction c = {4, 6};

    // std::cout << std::boolalpha << (a == b) << std::endl; // true
    // reduce(c);
    // std::cout << c << std::endl;                          // 2/3
    // std::cout << a * c << std::endl;                      // 1/3

    return 0;
}
