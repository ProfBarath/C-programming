#include<stdio.h>
int main()
{
    typedef enum colors{Red = 3, Blue, Green = 8, Pink, Grey, Black = 15}color;
    color bg_color = Pink;
    printf("%d\n",bg_color);
}