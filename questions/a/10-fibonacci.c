#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int first = 0;
    int second = 1;

    printf("%d %d ", first, second);

    int i = 2;
    while (i < n)
    {
        int new = first + second;
        printf("%d ", new);
        first = second;
        second = new;
        i++;
    }

    return 0;
}