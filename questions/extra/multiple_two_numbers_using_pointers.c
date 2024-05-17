#include <stdio.h>

int product(int *a, int *b)
{
    return (*a) * (*b);
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    printf("Product: %d", product(&a, &b));

    return 0;
}