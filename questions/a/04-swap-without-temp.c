#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter a number: ");
    scanf("%d", &x);

    printf("Enter a number: ");
    scanf("%d", &y);

    printf("%d %d\n", x, y);

    x = x + y;
    y = x - y;
    x = x - y;

    printf("%d %d\n", x, y);

    return 0;
}