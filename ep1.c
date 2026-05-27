// problem: Take an array from input and print all the even numbers of that array.
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
        if (ar[i] % 2 == 0)
        {
            printf("%d ", ar[i]);
        }
    }
    return 0;
}