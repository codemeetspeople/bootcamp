#include <iostream>

int increment(int value, int offset = 1) {
    return value + offset;
}

int main() {
    std::cout << increment(10) << std::endl;
    std::cout << increment(10, 5) << std::endl;

    return 0;
}
