#include <stdio.h>

void main()
{
    int a, b;

    printf("Enter num1: ");
    scanf("%d", &a);

    printf("Enter num2: ");
    scanf("%d", &b);

    printf("Value of %d + %d is %d \n", a, b, a + b);
    printf("Value of %d - %d is %d \n", a, b, a - b);
    printf("Value of %d * %d is %d \n", a, b, a * b);
    printf("Value of %d / %d is %d \n", a, b, a / b);
    printf("Value of %d %% %d is %d \n", a, b, a % b);
}