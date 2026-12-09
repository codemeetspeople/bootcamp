// Структуры
// Используя Point из cpp2/Point.cpp, описать структуру Circle с полями center (Point) и radius (double)
// Написать функции:
//   - double area(const Circle& c)
//   - bool contains(const Circle& c, const Point& p)  (лежит ли точка внутри круга или на границе)
//   - void move(Circle& c, double dx, double dy)      (сдвинуть центр)
// Перегрузить оператор << для Point и Circle

#include <iostream>
#include <cmath>

// typedef struct { ... } Point;
// typedef struct { ... } Circle;

int main() {
    // Circle c = {{0, 0}, 5};
    // Point p = {3, 4};

    // std::cout << std::boolalpha << contains(c, p) << std::endl;  // true
    // move(c, 10, 0);
    // std::cout << c << std::endl;                                 // center (10, 0), radius 5
    // std::cout << contains(c, p) << std::endl;                    // false

    return 0;
}
