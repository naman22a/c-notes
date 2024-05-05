#include <stdio.h>
#include <stdlib.h>

void print_array_using_pointer(int *arr, int size);
void sum_array_using_pointer(int *arr, int size);
int *largest_of_two_numbers(int *, int *);
void func(int value);

int main()
{
    // =========== Basic Pointers  ===========

    int n = 10;
    int *ptr = &n;

    // for number wala address use %u or %d
    // for hexadecimal address use %x

    printf("Address of n in integer is: %u\n", &n);
    printf("Address of n in hexadecimal is: %x\n", &n);
    printf("Address of n in integer is: %u\n", ptr);
    printf("Address of n in hexadecimal is: %x\n", ptr);

    printf("\n");
    printf("Address of p is: %x\n", &ptr);
    printf("\n");

    printf("Value of n is: %d\n", n);
    printf("Value of n is: %d\n", *(ptr)); // * => Dereference operator

    printf("\n");

    printf("Value of n is: %d\n", *(&n));

    printf("\n");

    // =========== Size of pointers  ===========

    void *vp = NULL;  // void pointer
    int *ip = NULL;   // integer pointer
    char *cp = NULL;  // character pointer
    float *fp = NULL; // float pointer

    printf("size of void pointer = %d\n\n", sizeof(vp));
    printf("size of integer pointer = %d\n\n", sizeof(ip));
    printf("size of character pointer = %d\n\n", sizeof(cp));
    printf("size of float pointer = %d\n\n", sizeof(fp));
    printf("\n");

    // =========== Pointers to Pointers  ===========
    /*
    The block below restricts the scope of the variable
    {
        ....
    }
    */
    {
        int n = 10;
        int *ptr = &n;
        int **ptr_to_ptr = &ptr;

        printf("Address of number variable is %x \n", &n);
        printf("Address of ptr variable is %x \n", ptr);
        printf("Value of *ptr variable is %d \n", *ptr);
        printf("Address of ptr_to_ptr variable is %x \n", ptr_to_ptr);
        printf("Value of **ptr_to_ptr variable is %d \n", **ptr_to_ptr);
    }
    printf("\n");

    // =========== Pointer Arthmetic  ===========

    // Increment Pointer
    {
        int n = 10;
        int *ptr = &n;

        // new_address = current_address + i * size_of(data type)

        printf("Address value of p variable is %u \n", ptr); // aka address of n
        // ptr = ptr + 1;
        // or
        ptr++;
        printf("Address value of (p+1) variable is %u \n", ptr);
        printf("\n");
    }

    // Decrement Pointer
    {
        int n = 10;
        int *ptr = &n;

        // new_address = current_address - i * size_of(data type)

        printf("Value of p variable is %u \n", ptr); // aka address of n
        // ptr = ptr - 1;
        // or
        ptr--;
        printf("Value of (p-1) variable is %u \n", ptr);
        printf("\n");
    }

    // =========== Arrays and Pointers ===========
    {
        int arr[] = {1, 2, 3, 4, 5};
        int *ptr;
        ptr = arr;
        // or p = &arr[0]; // both the statements are
        // equivalent

        printf("Address of base element in the array %x\n", arr);
        printf("Address of base element in the array %x\n", ptr);
        printf("Address of base element in the array %x\n", &arr);
        printf("Address of base element in the array %x\n", &arr[0]);
        printf("\n");

        print_array_using_pointer(arr, 5);
        printf("\n");

        // sum_array_using_pointer(arr, 5);
        printf("\n");

        for (int i = 0; i < 5; i++)
        {
            printf("%d ", arr[i]); // -> prints array by incrementing the index

            // same as above
            // reason: *(arr + i) = *(i + arr)
            // "+" is commutative
            printf("%d ", i[arr]);

            printf("%d ", arr + i);    // prints address of all elements
            printf("%d ", *(arr + i)); // prints values of all elements

            printf("%d ", *arr); // prints value of only first element (no "i" here)

            // printf("%d ", arr++); --> compile time error
            // as arr is assigned a constant memory location
            // it can not be updated
        }
        printf("\n");

        // =========== Array of Pointers ===========

        // Example 1
        {
            int *array[3];

            int x = 10, y = 20, z = 30;

            array[0] = &x;
            array[1] = &y;
            array[2] = &z;

            for (int i = 0; i < 3; i++)
            {
                printf("The value of %d = %d ,address is %u\t \n", i, *(array[i]), array[i]);
            }
        }
        printf("\n");

        // Example 2
        {
            char *names[] = {"C", "C++", "Python"};
            int n = sizeof(names) / sizeof(names[0]);

            for (int i = 0; i < n; i++)
            {
                printf("%s ", names[i]);
            }
            printf("\n");
        }
        printf("\n");
    }

    // =========== Function returning Pointer ===========
    // WAP to find largest of 2 numbers
    {

        int a = 2;
        int b = 3;

        int *result = largest_of_two_numbers(&a, &b);
        printf("Largest: %d\n", *result);

        printf("\n");
    }

    // =========== Pointer to Function ===========
    {
        // void (*func_ptr)(int) = &func;
        // alternatively
        void (*func_ptr)(int) = func; // kind of like arrays, arr is same as &arr

        // function call
        (*func_ptr)(10);
        // alternatively
        func_ptr(10);

        printf("\n");
    }
    // =========== Pointer and string ===========

    {
        char str[11] = "HelloWorld";

        // pointer variable
        char *ptr = str;
        while (*ptr != '\0')
        {
            printf("%c", *ptr);
            ptr++;
        }
        printf("\n");
        printf("\n");
    }

    // =========== Dynamic Memory Allocation Functions ===========

    // 1. Malloc
    // WAP to sum integers in an array input by the user
    if (0)
    {
        int n;
        printf("Enter n: ");
        scanf("%d", &n);

        int *arr = (int *)malloc(sizeof(n * sizeof(int)));

        if (arr == NULL)
        {
            printf("Memory not allocated");
            exit(1);
        }

        // input values
        for (int i = 0; i < n; i++)
        {
            scanf("%d", arr + i);
        }

        // calculate sum
        int sum = 0;

        for (int i = 0; i < n; i++)
        {
            sum += *(arr + i);
        }
        printf("Sum: %d\n", sum);

        printf("\n");
    }

    // 2. Calloc
    // WAP to input elements in an array and print them
    if (0)
    {
        int n;
        printf("Enter n: ");
        scanf("%d", &n);

        int *arr = (int *)calloc(n, sizeof(int));

        if (arr == NULL)
        {
            printf("Memory not allocated");
            exit(1);
        }

        // input values
        for (int i = 0; i < n; i++)
        {
            scanf("%d", arr + i);
        }

        // calculate sum
        int sum = 0;

        for (int i = 0; i < n; i++)
        {
            printf("%d ", *(arr + i));
        }
        printf("\n");

        printf("\n");
    }

    // 3. Realloc

    {
        int n1 = 5, n2 = 10;

        // printf("Enter size of array: ");
        // scanf("%d", &n1);

        int *arr = (int *)malloc(n * sizeof(int));

        printf("Address of previously allocated memory: ");

        for (int i = 0; i < n1; i++)
            printf("%u ", arr + i);
        printf("\n");

        // printf("Enter the new size of array: ");
        // scanf("%d", &n2);

        arr = realloc(arr, n2); // contiguous re allocation of memory

        printf("Address of newly allocated memory: ");
        for (int i = 0; i < n2; i++)
            printf("%u ", arr + i);
        printf("\n");
        printf("\n");
    }

    // 4. Free
    {
        int *ptr = (int *)malloc(sizeof(int));
        free(ptr);
    }

    // =========== Void Pointer ===========
    {
        int n = 10;
        void *ptr = &n; // can be used on any data type

        printf("Address: %u\n", ptr);

        // void pointers cannot be dereferenced
        // printf("Value: %u", *ptr); -> compile time error

        // type cast the void pointer into integer pointer and then dereference it
        printf("Value: %u\n", *(int *)ptr);
        printf("\n");
    }

    return 0;
}

void print_array_using_pointer(int *arr, int size)
{
    int *p = arr;
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *p);
        p++;
        // alternatively
        // printf("%d ", *(arr + i));
    }
    printf("\n");
}

void sum_array_using_pointer(int *arr, int size)
{
    int total = 0;
    for (int i = 0; i < size; i++)
    {
        // (arr + i) is equivalent to &arr[i]
        scanf("%d", (arr + i));

        // *(arr + i) is equivalent to arr[i]
        total += *(arr + i);
    }

    printf("Sum: %d", total);
}

int *largest_of_two_numbers(int *a, int *b)
{
    if (*a > *b)
        return a;
    return b;
}

void func(int value)
{
    printf("Value: %d\n", value);
}