#include <stdio.h>

void fib(int n)
{
    int static first = 0, second = 1, next;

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
    // fibonacci using recursion
    // *NOTE: use a static storage class

    int n = 10;
    printf("%d %d ", 0, 1);
    fib(n - 2);

    return 0;
}