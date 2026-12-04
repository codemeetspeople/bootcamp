#include <iostream>
#include <iomanip>

int main() {
    short int a = 10;
    int b = 1000;
    long c = 10000000000;

    float d = 100.5975678539;
    double e = 100.5975678539;

    char f = 'A';

    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "c: " << c << std::endl;
    std::cout << "d: " << d << std::endl;
    std::cout << "d: " << std::setprecision(13) << d << std::endl;
    std::cout << "e: " << std::setprecision(13) << e << std::endl;
    std::cout << "f: " << f << std::endl;
    std::cout << "f: " << (int)f << std::endl;

    return 0;
}
