#include <iostream>

int sum(int x, int y) {
    return x + y;
}

int sum(int x, int y, int z) {
    return x + y + z;
}

double sum(double x, double y) {
    return x + y;
}

char sum(char x, char y) {
    return x + y;
}

int main() {
    std::cout << sum(10, 20) << std::endl;
    std::cout << sum(10, 20, 30) << std::endl;
    std::cout << sum(10.19, 20.34) << std::endl;
    std::cout << sum('A', ' ') << std::endl; // 'A' + ' ' == 'a'

    return 0;
}
