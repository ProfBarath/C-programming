#include <stdio.h>

int main()
{
    int amount;
    int total = 0;
    int delivery = 30;
    
    printf("Enter the amount : ");
    scanf("%d",&amount);
    
    total = amount;
    
    if(amount <= 100)
    {
        total = amount + delivery;
    }
    
    printf("Total amount is %d",total);
    return 0;
}