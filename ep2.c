// problem: Take an array from input and count how many odd numbers are present in that array.
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
        if (ar[i] % 2 != 0)
        {
            count++;
        }
    }
    printf("Count of odd Number: %d", count);
    return 0;
}