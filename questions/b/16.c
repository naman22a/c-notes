#include <stdio.h>
#include <math.h>

int decimal_to_binary(int n)
{
    int ans = 0;
    int i = 0;

    while (n != 0)
    {
        int bit = n & 1;
        ans = bit * pow(10, i) + ans;
        n = n >> 1;
        i++;
    }

    return ans;
}

int binary_to_decimal(int n)
{
    int ans = 0;
    int i = 0;

    while (n != 0)
    {
        int bit = n % 10;

        if (bit)
            ans = ans + pow(2, i);

        n = n / 10;
        i++;
    }

    return ans;
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("%d\n", decimal_to_binary(n));

    return 0;
}