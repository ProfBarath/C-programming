#include <stdio.h>

int main()
{
    int n, arr[n], i;
    
    printf("Enter the value of n : ");
    scanf("%d",&n);
    
    printf("Enter %d values ",n);
    
    for(i = 0 ; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    for(i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}