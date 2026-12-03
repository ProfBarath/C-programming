#include<stdio.h>
int main()
{
    enum colors{Red = 3, Blue, Green = 8, Pink, Grey, Black = 15}c, d, e;
    
    c = (enum colors)15;
    d = Black;

    if (c == d)
    {
        e = Blue;
    }

    else
    {
        e = Red;
    }
    
    if (c == e)
    {
        printf("Yes");
    }

    else{
        printf("No");
    }
    
}