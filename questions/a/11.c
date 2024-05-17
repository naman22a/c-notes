#include <stdio.h>

int sum_of_digits(int n)
{
    int total = 0;

    while (n != 0)
    {
        int digit = n % 10;
        total += digit;
        n = n / 10;
    }

    return total;
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("sum: %d", sum_of_digits(n));

    return 0;
}