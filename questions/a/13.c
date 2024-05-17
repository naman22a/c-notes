#include <stdio.h>

int reverse(int n)
{
    int r = 0;

    while (n != 0)
    {
        int digit = n % 10;
        r = r * 10 + digit;
        n = n / 10;
    }

    return r;
}

int main()
{
    int n;
    scanf("%d", &n);

    n == reverse(n) ? printf("Yup") : printf("Nope");

    return 0;
}