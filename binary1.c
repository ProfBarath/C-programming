#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int rem, binary = 0, place = 1;
    while(n != 0)
    {
        rem = n % 2;
        binary = binary + rem * place;
        place = place * 10;
        n = n / 2;
    }

    printf("%d",binary);
}