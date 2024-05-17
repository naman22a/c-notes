#include <stdio.h>
#include <math.h>

// roots of quadratic
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    float d = pow(b, 2) - 4 * a * c;

    if (d > 0)
    {
        float x1 = (float)(-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
        float x2 = (float)(-b - sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);

        printf("%f\n", x1);
        printf("%f\n", x2);
    }
    else if (d == 0)
    {
        float x = (float)(-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
        printf("%f\n", x);
    }
    else
    {
        printf("No solution");
    }

    return 0;
}