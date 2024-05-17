#include <stdio.h>

/*
A
B B
C C C
D D D D
*/

void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            char ch = 65 + (i - 1);
            printf("%c ", ch);
        }
        printf("\n");
    }
}

int main()
{
    pattern(10);
    return 0;
}