#include<stdio.h>
int main()
{
    enum colors{Red = 3, Blue, Green = 8, Pink, Grey, Black = 15}bg_color, color_c;
    bg_color = Pink;
    printf("%d\n",bg_color);
}