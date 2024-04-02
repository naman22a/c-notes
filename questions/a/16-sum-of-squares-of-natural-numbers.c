#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf("%d", &n);

    int ans = 0;

    for (int i = 1; i <= n; i++)
    {
        ans += pow(i, 2);
    }

    printf("%d\n", ans);
    // or
    // n(n+1)(2n+1) / 6
    printf("%d\n", (n * (n + 1) * (2 * n + 1)) / 6);

    return 0;
}