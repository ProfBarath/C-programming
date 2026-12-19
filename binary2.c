#include<stdio.h>
int main()
{
    int a, b;
    scanf("%d %d",&a,&b);

    int count = 0;

    while (a > 0 || b > 0)
    {
        int x = a % 2;
        int y = b % 2;

        if (x == y)
        {
            count++;
        }
        
        a = a / 2;
        b = b / 2;
    }
    
    printf("%d",count);
}