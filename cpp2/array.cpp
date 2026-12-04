#include <iostream>

#define SIZE 10

void arrayPrint(int array[], int size) {
    int last = size - 1;

    for (int i = 0; i < last; i++ ) {
        std::cout << array[i] << ' ';
    }
    std::cout << array[last] << std::endl;
}

int main() {
    const int size = 10;

    int array[size] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    arrayPrint(array, SIZE);
    
    return 0;
}
