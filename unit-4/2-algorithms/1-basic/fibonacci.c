#include <stdio.h>

void fib_i(int n)
{
    int first = 0;
    int second = 1;

    printf("%d %d ", first, second);

    for (int i = 3; i <= n; i++)
    {
        int next = first + second;
        printf("%d ", next);
        first = second;
        second = next;
    }
    printf("\n");
}

void fib_r(int n)
{
    static int first = 0, second = 1, next;

    if (n > 0)
    {
        next = first + second;
        first = second;
        second = next;

        printf("%d ", next);
        fib_r(n - 1);
    }
    printf("\n");
}

int main()
{
    int n = 10;

    // iteratively
    fib_i(n);

    // recursive
    printf("%d %d ", 0, 1);
    fib_r(n - 2);

    return 0;
}
