#include <iostream>
#include <iomanip>

int main() {
    int x, y;
    bool result;

    std::cin >> x >> y;

    std::cout << std::boolalpha;
    result = (x > y);
    std::cout << x << " > " << y << " is " << result << std::endl;
    std::cout << x << " >= " << y << " is " << (x >= y) << std::endl;
    std::cout << x << " < " << y << " is " << (x < y) << std::endl;
    std::cout << x << " <= " << y << " is " << (x <= y) << std::endl;
    std::cout << x << " == " << y << " is " << (x == y) << std::endl;
    std::cout << x << " != " << y << " is " << (x != y) << std::endl;

    return 0;
}
