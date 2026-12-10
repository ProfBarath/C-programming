#include <stdio.h>

int main()
{
    int a = 5, b = 3;

    printf("%d\n", a & b);  // 1
    printf("%d\n", a | b);  // 7
    printf("%d\n", a ^ b);  // 6
    printf("Moves left of a %d\n", a << 1); // 10
    printf("Moves right of b %d\n", a >> 1); // 2
    printf("Moves left of b %d\n", b << 1); // 6
    printf("Moves right of b %d\n", b >> 1); // 1

    return 0;
}