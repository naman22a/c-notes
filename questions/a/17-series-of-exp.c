#include <stdio.h>
#include <math.h>

int factorial(int n)
{
    /* int ans = 1;
    for (int i = 2; i <= n; i++)
    {
        ans *= i;
    }
    return ans; */

    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main()
{
    // 1 + x2/2! + x3/3! + x4/4! + ..... + xn/n! = e^x - x

    int n;
    scanf("%d", &n);
    float x;
    scanf("%f", &x);

    float ans = 1;

    for (int i = 2; i <= n; i++)
    {
        ans += (float)pow(x, i) / factorial(i);
    }

    printf("%f\n", ans);
    printf("%f\n", exp(x) - x);

    return 0;
}