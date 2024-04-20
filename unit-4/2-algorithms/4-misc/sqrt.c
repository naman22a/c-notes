#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    double result = sqrt(n);

    printf("Square Root: %lf", result);

    return 0;
}