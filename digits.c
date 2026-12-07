#include <stdio.h>

int main()
{
    int num;
    
    printf("Enter a number : ");
    scanf("%d",&num);
    
    if(num >= 0 && num <= 9)
    {
        printf("Single digit");
    }
    
    else if(num >= 10 && num <= 99)
    {
        printf("Double digit");
    }
    
    else if(num >= 100 && num <= 999)
    {
        printf("Triple digit");
    }
    
    else
    {    
        printf("More than triple digit");
    }
    
    return 0;
}