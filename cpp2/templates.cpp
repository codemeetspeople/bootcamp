#include <iostream>
#include <iomanip>

template<typename T>
T sum(T x, T y) {
    return x + y;
}

int main() {
    std::cout << sum(10, 20) << std::endl;
    std::cout << sum<float>(0.1, 0.3) << std::endl;
    std::cout << std::setprecision(13) << sum(100.5975678539, 1.0) << std::endl;
    std::cout << sum('A', ' ') << std::endl;
    std::cout << sum(10000000000, 10000000000) << std::endl;

    std::cout << sum<int>('A', ' ') << std::endl;

    return 0;
}
