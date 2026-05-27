#include <stdio.h>
int main()
{
    int a[5] = {0}; // fixed sized array
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}