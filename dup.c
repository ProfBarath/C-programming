#include<stdio.h>

int main()
{
    int n, arr[n], i, j;

    printf("Enter the value of n : ");

    for (i = 0; i < n; i++)
    {
        scanf("%d",&n);
    }
    

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("Duplicate");
            }
            
        }
        
    }
    
    return 0;
}