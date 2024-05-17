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
    int temp = a;
    a = b;
    b = temp;

    printf("%d %d\n", a, b);

    return 0;
}