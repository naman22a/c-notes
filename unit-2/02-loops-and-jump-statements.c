#include <stdio.h>

int main()
{
    int i = 1;
    while (i <= 10)
    {
        printf("%d ", i);
        i++;
    }

    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        int count = i;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", count);
            count--;
        }
        printf("\n");
    }

    for (int i = 1; i <= n; i++)
    {
        int count = n - i + 1;
        for (int j = 1; j <= n - i + 1; j++)
        {
            printf("%d ", count);
            count--;
        }
        printf("\n");
    }

    i = 1;
label:
    if (i <= 5)
    {
        printf("%d ", i);
        i += 1;
        goto label;
    }

    return 0;
}