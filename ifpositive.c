#include <stdio.h>

int main()
{
    int n, a[n], i;
    
    printf("Enter value of n : ");
    scanf("%d",&n);
    
    int count = 0;
    
    for(i = 0 ; i < n; i++)
    {
        scanf("%d",&a[i]);
        
        if(a[i] > 0)
        {
            count++;
        }
    }
    
    printf("\n");
    printf("%d",count);
    
    return 0;
    
}