#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d",&n);

    int arr[n];
    int i;

    for (i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    int f;
    scanf("%d",&f);

    int max = INT_MIN;
    for (i = 0; i < n; i++)
    {
        if (arr[i] % f == 0)
        {
            if (arr[i] > max)
            {
                max = arr[i];
            }
            
        }
        
    }
    
    printf("%d",max);
    
}