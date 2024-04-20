#include <stdio.h>

int binary_search(int arr[], int n, int target)
{
    int left = 0;
    int right = n - 1;
    int mid;

    while (left <= right)
    {
        mid = left + (right - left) / 2;

        if (target > arr[mid])
            left = mid + 1;
        else if (target < arr[mid])
            right = mid - 1;
        else
            return mid;
    }

    return -1;
}

int main()
{
    int arr[] = {2, 3, 4, 45, 87, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    int target = 45;

    printf("Element found at index: %d\n", binary_search(arr, size, target));

    return 0;
}