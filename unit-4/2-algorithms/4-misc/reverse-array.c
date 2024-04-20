#include <stdio.h>

#define MAX_SIZE 100

void reverse(int arr[], int n)
{
    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        // swap
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        // update the pointers
        left++;
        right--;
    }
}

int main()
{
    int arr[MAX_SIZE];

    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 100)
    {
        printf("Max of array exceeded, should be less than or equal to 100");
        return 1;
    }

    // input the array
    printf("Enter the elements\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // print the array
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // reverse array
    reverse(arr, n);

    // print the array
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}