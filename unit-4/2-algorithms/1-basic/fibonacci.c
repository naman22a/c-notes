#include <stdio.h>

void fibonacci(int n)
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
}

int main()
{
    fibonacci(10);
    return 0;
}
