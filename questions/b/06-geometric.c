#include <stdio.h>
#include <math.h>

int main()
{
    /*
    a = first term
    r = ratio
    n = number of elements in G.P

    sum = a(r^n - 1) / (r - 1)
    last_term = a * (r^n-1)
    */

    float a, r;
    int n;

    printf("Enter the first term: ");
    scanf("%f", &a);

    printf("Enter the ratio: ");
    scanf("%f", &r);

    printf("Enter n: ");
    scanf("%d", &n);

    float sum = (a * (pow(r, n) - 1)) / (r - 1);
    float last_term = a * pow(r, n - 1);

    printf("Sum: %f", sum);

    return 0;
}