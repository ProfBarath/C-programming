#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    int n ,i;

    // get the number of elements for the array

    printf("Enter the number of elements");
    scanf("%d",&n);

    printf("Entered number of elements: %d\n",n);

    // Dynamically allocate memory

    ptr = (int*) calloc(n, sizeof(int));

    // Chech if memory has been allocated successfully or not

    if(ptr == NULL)
    {
        printf("Memory not allocated\n");
        exit(0);
    }

    else{
        printf("Memory successfully allocated using malloc\n");
        // get the elements

        for (i = 0; i < n; i++)
        {
            ptr[i] = i + 1;
        }
        
        // Print the elements of the array

        printf("The elements are : ");

        for (i = 0; i < n; i++)
        {
            printf("%d ",ptr[i]);
        }
        
        free(ptr);

        printf("\nAfter using free()\n");
        for (i = 0; i < n; i++)
        {
            printf("%d ",ptr[i]);
        }
        
    }
}