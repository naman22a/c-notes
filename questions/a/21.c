#include <stdio.h>

int binary_search(int arr[], int n, int target)
{
    int left = 0;
    int right = n - 1;
    int mid;

    while (left <= right)
    {
        mid = left + (right - left) / 2;

        if (arr[mid] < target)
            left = mid + 1;
        else if (arr[mid] > target)
            right = mid - 1;
        else
            return mid;
    }

    return -1;
}

int main()
{
    int arr[] = {4, 8, 30, 39};
    int n = sizeof(arr) / sizeof(arr[0]);

    int target = 30;

    printf("%d", binary_search(arr, n, target));

    return 0;
}