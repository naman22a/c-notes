#include <stdio.h>

int main()
{
    float f1 = 9 / 4;
    printf("%f\n", f1);

    float f2 = (float)9 / 4;
    printf("%f\n", f2);

    int x = 10;   // integer x
    char y = 'a'; // character c
    // y implicitly converted to int. ASCII
    // value of 'a' is 97
    x = x + y;
    // x is implicitly converted to float
    float z = x + 1.0;
    printf("x = %d, z = %f", x, z);

    double v = 1.2;
    int sum = (int)v + 1; // Explicit conversion from double to int
    printf("sum = %d", sum);

    return 0;
}