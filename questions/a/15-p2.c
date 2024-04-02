#include <stdio.h>

int main()
{
    /*
    1 1 1 1 1
    2 2 2 2
    3 3 3
    4 4
    5
    */

    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i + 1; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}