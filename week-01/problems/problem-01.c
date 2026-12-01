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
#include <stdio.h>

void sort(int a[], int n)
{
    int i, j, temp;

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    sort(a, n);

    printf("Sorted Array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
