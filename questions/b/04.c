#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n)
{
    // for (int i = 2; i <= n - 1; i++)
    // for (int i = 2; i <= n / 2; i++)
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int n = 47;
    isPrime(n) ? printf("Yup") : printf("Nope");

    return 0;
}