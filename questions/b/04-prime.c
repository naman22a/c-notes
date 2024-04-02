#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n)
{
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int n = 20;
    for (int i = 2; i <= n; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}