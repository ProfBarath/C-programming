#include<stdio.h>
int main()
{
    int n;

    printf("Enter a number : ");
    scanf("%d",&n);

    int i;

    for (i = n; i >= 0; i--)
    {
        printf("%d ",i);
    }
    
}