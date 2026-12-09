// transpose for 3x2 matrix

#include <stdio.h>

int main()
{
    int marks[3][4] = {
        {10, 20, 30, 40},
        {11, 21, 31, 41},
        {12, 22, 32, 42}
    };

    int i, j;

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", marks[j][i]);
        }

        printf("\n");
    }

    return 0;
}
