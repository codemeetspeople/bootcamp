#include <iostream>

void increment(int* value) {
    *value += 1;
}

void increment2(int& value) {
    value += 1;
}

int main() {
    int x = 10;
    int *pointer;
    int& reference = x;

    pointer = &x;

    increment(pointer);
    increment2(reference);

    std::cout << x << std::endl;

    return 0;
}
