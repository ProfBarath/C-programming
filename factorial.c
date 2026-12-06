#include<stdio.h>

int main()
{
    int n;

    printf("Enter a number : ");
    scanf("%d",&n);

    int i, mult = 1;

    for (i = 1; i <= n; i++)
    {
        mult = mult * i;
    }
    
    printf("%d",mult);

    
}