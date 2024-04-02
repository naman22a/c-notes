# Arrays

> Array is a collection or group of elements. All the elements of array are homogeneous(same data type). It has **contiguous memory location**.

## Delcaration of an Array

After an array is declared it must be initialized.
Otherwise, it will contain garbage value(any random
value). An array can be initialized at either compile time
or at runtime.

```c
data_type identifier[length_of_array];

// for example
int arr[5];
```

### 1. Compile Time Initialization

```c
int arr[5] = {1, 2, 3, 4, 5};
```

### 2. Runtime Initialization

```c
int arr[10];

for (int i = 0; i < 10; i++)
{
    scanf("%d", &arr[i]);
}
```

## Different ways of initializing arrays

> All of these below are ways of compile time initialization of these arrays

### 1. Initializing all specified memory locations

During compilation, 5 contiguous memory locations are reserved by the compiler for the variable a and all these locations are initialized.

If the size of integer is 2 bytes, 10 bytes will be allocated for the variable a.

```c
int a[5] = {10, 20, 30, 40, 50};
```

![Initializing all specified memory locations](./assets/array-init-1.png)

### 2. Partial array initialization

Eventhough compiler allocates 5 memory locations, using this declaration statement, the compiler initializes first two locations with 10 and 20, the next set of memory locations are automatically initialized to zero.

If the size of integer is 2 bytes, 10 bytes will be allocated for the variable a.

```c
int a[5]={10, 20};
```

![Partial array initialization](./assets/array-init-2.png)

### 3. Initilization without size

It automatically assumes the size of the array to be the number of elements given in the array.

If the size of integer is 2 bytes, 10 bytes will be allocated
for the variable a.

```c
int a[] = {10, 20, 30, 40, 50};
```

![Initilization without size](./assets/array-init-3.png)

### 4. Array Initilization with a String

**`NOTE: string takes (n + 1) bytes of space as it is terminated by a null character (\0)`**

If the size of char is 1 bytes, 5 bytes will be allocated for the variable a.

Here, the string length is 4 bytes. But , string size is 5 bytes. So the compiler reserves (4 + 1) memory locations and these locations are initialized with the characters in the order specified. The string is terminated by \0 by the compiler.

```c
char a[] = "COMP";
```

![Array Initilization with a String](./assets/array-init-3.png)

## Runtime Initialization

```c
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
```

Alternatively

```c
#include <stdio.h>

#define MAX_SIZE 100

int main()
{
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Check if the input size is within the limits
    if (n <= 0 || n > MAX_SIZE)
    {
        printf("Invalid size!\n");
        return 1; // Exit the program with an error
    }

    // Declare a variable length array with size 'n'
    int arr[MAX_SIZE];

    // Input elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Displaying the elements of the array
    printf("\nElements of the array are:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
```

## 2D Arrays and Multi Dimensional Arrays

> The two dimensional array in C language is represented in the form of rows and columns, also known as matrix. It is also known as array of arrays or list of arrays. The two dimensional, three dimensional or other dimensional arrays are also known as multidimensional arrays.

### Delcaration of 2D Array

see this https://github.com/naman22a/c-lab-codes-2nd-sem/blob/master/18-matrix.c

**`NOTE: is is required to specify the column size of a matrix when we define a function parameter.`**

```c
void add(int m1[][2], int m2[][2]){}
```

```c
int matrix[rows][cols];

// for example
int matrix[3][2];

// use nested for loop to iterate over the 2D array

int m[3][3][3]; // multi dimensional array
```
