#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    long long int sum = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
    }

    for (int i = 0; i < n; i++)
    {

        if (ar[i] > 0)
            sum += ar[i];
    }
    printf("%lld ", sum);

    sum = 0;
    for (int i = 0; i < n; i++)
    {

        if (ar[i] < 0)
            sum += ar[i];
    }

    printf("%lld", sum);
    return 0;
}