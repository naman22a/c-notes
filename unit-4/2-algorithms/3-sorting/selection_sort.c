#include <stdio.h>

void printArray(int arr[], int n);

// puts the min element to the first position by swapping with the first element
void selection_sort(int arr[], int n)
{
    for (int i = 0; i <= n - 2; i++)
    {
        // find min index
        int min = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[j] < arr[min])
                min = j;
        }

        // swapping the first(current iteration(i)) and min element
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;

        // print the nth pass of the array
        // from 0 to (n - 2)
        // or
        // from 1st to (n - 1)th
        printf("%d pass: ", i + 1);
        printArray(arr, n);
    }
}

int main()
{
    int arr[] = {13, 46, 24, 52, 20, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Initial Array: ");
    printArray(arr, n);

    printf("\n");
    selection_sort(arr, n);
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