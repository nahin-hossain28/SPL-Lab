#include <stdio.h>

int sum(int a[], int n)
{
    int i, total = 0;

    for(i = 0; i < n; i++)
    {
        total = total + a[i];
    }

    printf("Sum In Function: %d\n", total);

    return total;
}

int main()
{
    int a[100], n, i, result;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    result = sum(a, n);

    printf("Sum In Main: %d\n", result);

    return 0;
}
