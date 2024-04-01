#include <stdio.h>

void compile_time_initialization()
{
    int arr[100];
    for (int i = 0; i < 100; i++)
    {
        printf("%d ", arr[i]);
    }
}

void runtime_initialization()
{
    int arr[100] = {0}; // set all the 100 values to be zero
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    // input array
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // display the array
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    // display the full array
    for (int i = 0; i < 100; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    runtime_initialization();
    // compile_time_initialization();
    /* int arr[10] = {1, 2};

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    } */

    return 0;
}
