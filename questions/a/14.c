#include <stdio.h>

int main()
{
    int n = 5;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = n; j > n - i; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}