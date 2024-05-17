#include <stdio.h>
#include <stdbool.h>
#include <math.h>

// Q: Check if a given integer is a perfect square or not
int isPerfectSquare(int n)
{
    // search space -> 1 to n
    int left = 1;
    int right = n;
    int mid;

    while (left <= right)
    {
        mid = left + (right - left) / 2;

        if (pow(mid, 2) < n)
            left = mid + 1;
        else if (pow(mid, 2) > n)
            right = mid - 1;
        else
            return mid;
    }

    // not found
    return -1;
}

int main()
{
    int n = 25;

    printf("%d ", isPerfectSquare(n));
    return 0;
}