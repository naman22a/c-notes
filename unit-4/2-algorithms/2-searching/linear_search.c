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
    int arr[] = {2, 3, 4, 45, 87, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    int target = 45;

    printf("Element found at index: %d\n", linear_search(arr, size, target));

    return 0;
}