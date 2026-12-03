#include<stdio.h>
int main()
{
    enum colors{Red = 3, Blue, Green = 8, Pink, Grey, Black = 15};
    printf("%d\n",Red);
    printf("%d\n",Blue);
    printf("%d\n",Green);
    printf("%d\n",Pink);
    printf("%d\n",Grey);
    printf("%d\n",Black);
}