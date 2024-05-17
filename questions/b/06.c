#include <stdio.h>
#include <math.h>

// nth term: a * pow(r, n-1)
// Sum till nth term: a (1-pow(r,n)) / (1 - r)
// Infinite series: a / (1-r), where r < 1
float geometric_series(int a, int r, int n)
{
    return a * ((float)(1 - pow(r, n)) / (1 - r));
}

int main()
{
    int a, r, n;

    scanf("%d", &a);
    scanf("%d", &r);
    scanf("%d", &n);

    printf("sum: %f", geometric_series(a, r, n));

    return 0;
}