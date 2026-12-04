#include <stdio.h>

int main() {
    int x, y;
    int result;

    scanf("%d %d", &x, &y);

    result = x>y;
    
    printf("%d > %d is %d\n", x, y, result);
    printf("%d >= %d is %d\n", x, y, x>=y);
    printf("%d < %d is %d\n", x, y, x<y);
    printf("%d <= %d is %d\n", x, y, x<=y);
    printf("%d == %d is %d\n", x, y, x==y);
    printf("%d != %d is %d\n", x, y, x!=y);

    return 0;
}
