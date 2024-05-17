#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter num1: ");
    scanf("%d", &a);

    printf("Enter num2: ");
    scanf("%d", &b);

    printf("The value of %d + %d is %d: \n", a, b, a + b);
    printf("The value of %d - %d is %d: \n", a, b, a - b);
    printf("The value of %d * %d is %d: \n", a, b, a * b);
    printf("The value of %d / %d is %d: \n", a, b, a / b);
    printf("The value of %d %% %d is %d: \n", a, b, a % b);

    return 0;
}
