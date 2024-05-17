#include <stdio.h>

int linear_search(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
            return i;
    }

    return -1;
}

int main()
{
    int arr[] = {4, 8, 30, 39};
    int n = sizeof(arr) / sizeof(arr[0]);

    int target = 30;

    printf("%d", linear_search(arr, n, target));

    return 0;
}