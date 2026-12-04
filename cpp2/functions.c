#include <stdio.h>

int sum(int x, int y) {
    return x + y;
}

long suml(long x, long y) {
    return x + y;
}

int main() {
    long x, y;

    scanf("%lu %lu", &x, &y);

    printf("suml(%lu, %lu) = %lu\n", x, y, suml(x, y));

    return 0;
}
