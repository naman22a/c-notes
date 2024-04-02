#include <stdio.h>
#include <math.h>

// Q: find roots of the quadratic equation
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    float d = b * b - 4 * a * c;

    if (d > 0)
    {
        float alpha = (-b + sqrt(d)) / (2 * a);
        float beta = (-b - sqrt(d)) / (2 * a);

        printf("%.2f %.2f\n", alpha, beta);
    }
    else if (d == 0)
    {
        float root = (float)(-b) / (2 * a);
        printf("%.2f\n", root);
    }
    else
    {
        printf("No solution\n");
    }

    return 0;
}