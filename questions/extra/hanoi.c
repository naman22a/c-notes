#include <stdio.h>

void hanoi(int n, char src, char dest, char aux)
{
    if (n == 1)
    {
        printf("Move 1 disk from %c to %c\n", src, dest);
        return;
    }
    hanoi(n - 1, src, aux, dest);
    printf("Move %d disks from %c to %c\n", n, src, dest);
    hanoi(n - 1, aux, dest, src);
}

int main()
{
    int n = 3;
    hanoi(n, 'A', 'C', 'B');

    return 0;
}
