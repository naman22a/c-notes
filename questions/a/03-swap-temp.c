#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter a number: ");
    scanf("%d", &x);

    printf("Enter a number: ");
    scanf("%d", &y);

    printf("%d %d\n", x, y);

    int temp = x;
    x = y;
    y = temp;

    printf("%d %d\n", x, y);

    return 0;
}