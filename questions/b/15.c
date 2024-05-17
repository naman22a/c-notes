#include <stdio.h>

// inverted triangle
void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        // spaces
        int spaces = 0;
        for (int j = 0; j <= i; j++)
        {
            printf(" ");
        }

        // stars
        for (int j = 1; j <= 2 * (n - i) + 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }
}

int main()
{
    pattern(5);
    return 0;
}