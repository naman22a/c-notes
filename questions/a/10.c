#include <stdio.h>

void fib(int n)
{
    int first = 0;
    int second = 1;

    printf("%d %d ", first, second);

    for (int i = 2; i <= n; i++)
    {
        int next = first + second;

        printf("%d ", next);

        first = second;
        second = next;
    }
    printf("\n");
}

int main()
{
    fib(10);

    return 0;
}