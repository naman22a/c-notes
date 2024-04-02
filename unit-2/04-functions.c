#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int factorial(int n)
{
    if (n < 0)
    {
        return -1;
    }

    if (n <= 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

void main()
{
    int a = 1, b = 2;
    printf("%d %d\n", a, b); // 1 2
    swap(&a, &b);
    printf("%d %d\n", a, b); // 2 1

    printf("%d\n", factorial(5));
}