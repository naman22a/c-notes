#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    printf("%d %d\n", a, b);

    printf("Swapping...\n");
    a = a + b;
    b = a - b;
    a = a - b;

    printf("%d %d\n", a, b);

    return 0;
}