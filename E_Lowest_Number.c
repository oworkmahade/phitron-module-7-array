#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];

    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &ar[i]);
    }

    int lowestNum = ar[1];
    int Position = 1;

    for (int i = 1; i <= n; i++)
    {
        if (ar[i] < lowestNum)
        {
            lowestNum = ar[i];
            Position = i;
        }
    }
    printf("%d %d", lowestNum, Position);
    return 0;
}