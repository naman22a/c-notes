#include <stdio.h>

int main()
{
    /*
    5
    5 4
    5 4 3
    5 4 3 2
    5 4 3 2 1
    */

    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        int count = n;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", count);
            count--;
        }
        printf("\n");
    }

    return 0;
}