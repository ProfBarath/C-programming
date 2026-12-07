#include <stdio.h>

int main()
{
    int amount;
    float total = 0;
    printf("Enter the amount : ");
    scanf("%d",&amount);
    float discount = 0.05;
    total = amount;
    if(amount > 5000)
    {
        total = amount - (amount * discount);
    }
    
    printf("%f",total);
    return 0;
}