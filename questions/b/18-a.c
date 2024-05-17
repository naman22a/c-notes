#include <stdio.h>

void fib(int n)
{
    static int first = 0, second = 1, next;

    if (n > 0)
    {
        next = first + second;
        first = second;
        second = next;

        printf("%d ", next);

        fib(n - 1);
    }
}

int main()
{
    printf("%d %d ", 0, 1);

    fib(10);

    return 0;
}