#include <stdio.h>
int main()
{
    int ar[5];
    ar[2] = 10;
    ar[1] = 50;
    ar[3] = 20;
    ar[0] = 40;

    printf("%d", ar[0]);
    return 0;
}