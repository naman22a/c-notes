#include <stdio.h>
#include <stdbool.h>

void printArray(int arr[], int n);

// puts the maximum element at last by adjacent swaps
void bubble_sort(int arr[], int n)
{
    // from (n-1) to 1 : (n-1), (n-2), (n-3), ..... 1
    for (int i = n - 1; i >= 1; i--)
    {
        bool didSwap = false;
        // go till i -1 to avoid range out of bound of array
        for (int j = 0; j <= i - 1; j++)
        {

            // if not correct order
            if (arr[j] > arr[j + 1])
            {
                // swap
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                didSwap = true;
            }
        }

        // array already sorted
        // no need to run n-1 passes
        if (didSwap == false)
        {
            break;
        }

        // print the nth pass of the array
        // from (n-1) to 1
        // or
        // from 1st to (n - 1)th
        printf("%d pass: ", n - (i + 1) + 1);
        printArray(arr, n);
    }
}

int main()
{
    int arr[] = {13, 24, 46, 20, 9, 52};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Initial Array: ");
    printArray(arr, n);

    printf("\n");
    bubble_sort(arr, n);
    printf("\n");

    printf("Final Array: ");
    printArray(arr, n);

    return 0;
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}