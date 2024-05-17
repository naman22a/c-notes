#include <stdio.h>

void divisors(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
            printf("%d ", i);
    }
    printf("\n");
}

int main()
{
    int n = 12;
    divisors(n);

    return 0;
}