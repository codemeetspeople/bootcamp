// Перегрузка операторов для структуры
// На основе Point из cpp2/Point.cpp перегрузить операторы:
//   - Point operator+(const Point& a, const Point& b)   (сложение координат)
//   - Point operator-(const Point& a, const Point& b)   (вычитание координат)
//   - Point operator*(const Point& p, double k)         (умножение на число)
//   - std::ostream& operator<<(std::ostream& out, const Point& p)

#include <iostream>

// typedef struct { ... } Point;

int main() {
    // Point a = {1, 2};
    // Point b = {3, 5};

    // std::cout << a + b << std::endl;  // (4, 7)
    // std::cout << b - a << std::endl;  // (2, 3)
    // std::cout << a * 3 << std::endl;  // (3, 6)

    return 0;
}
