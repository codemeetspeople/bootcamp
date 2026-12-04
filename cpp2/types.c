#include <stdio.h>

int main() {
    short int a0 = 10;
    int a = 100;
    long a2 = 10000000000;
    
    float b = 100.5975678539;
    double b2 = 100.5975678539;

    char c = 'A';


    printf("a0 value=%d size=%lu\n", a0, sizeof(a0));
    printf("a value=%d size=%lu\n", a, sizeof(a));
    printf("a2 value=%lu size=%lu\n", a2, sizeof(a2));
    
    printf("b value=%g size=%lu\n", b, sizeof(b));
    printf("b value=%.10f size=%lu\n", b, sizeof(b));
    printf("b2 value=%.10f size=%lu\n", b2, sizeof(b2));

    printf("c value=%c size=%lu\n", c, sizeof(c));
    printf("c value=%d size=%lu\n", c, sizeof(c));

    return 0;
}
