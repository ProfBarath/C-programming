#include<stdio.h>
int main()
{
    enum colors{Red = 3, Blue, Green = 8, Pink, Grey, Black = 15}c, d;
    
    c = (enum colors)9;
    d = Black;
    printf("%d\n%d",c,d);
}