#include <stdio.h>

void printArray(int arr[], int n);

// takes an element and places it in its correct position (by swapping unitl it is in its correct position)
void insertion_sort(int arr[], int n)
{
    for (int i = 0; i <= n - 1; i++)
    {
        int j = i;
        // j > 0 : not including zero to avoid range out of bound of the array
        // arr[j - 1] > arr[j]: not correct position condition

        while (j > 0 && arr[j - 1] > arr[j])
        {
            // keep swapping till in correct position
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;

            j--;
        }

        // print the nth pass of the array
        // from 0 to (n - 1)
        // or
        // from 1st to (n)th
        printf("%d pass: ", i + 1);
        printArray(arr, n);
    }
}

int main()
{
    int arr[] = {14, 9, 15, 12, 6, 8, 13};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Initial Array: ");
    printArray(arr, n);

    printf("\n");
    insertion_sort(arr, n);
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