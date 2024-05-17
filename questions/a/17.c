#include <stdio.h>
#include <math.h>

int factorial(int n)
{
    int ans = 1;
    for (int i = 2; i <= n; i++)
    {
        ans *= i;
    }
    return ans;
}

int main()
{
    int n;
    float x;

    scanf("%d", &n);
    scanf("%f", &x);

    float sum = 1;

    for (int i = 2; i <= n; i++)
    {
        sum += (float)pow(x, i) / factorial(i);
    }

    printf("Sum: %f", sum);

    return 0;
}