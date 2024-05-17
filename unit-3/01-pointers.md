# Pointers

> Pointer is a variable that stores/hold address of another variable of same data type is also known as locator or indicator that points to an address of a value. A pointer is a derived data type in C.

## Benefit of using pointers

-   Pointers are more efficient in handling Array and Structure.
-   Pointer allows references to function and thereby helps in passing of function as arguments to other function.
-   It reduces length and the program execution time.
-   It allows C to support dynamic memory management.

### Declaration of Pointer

```c
// data_type* pointer_variable_name;

int n = 10;
int* ptr = &n;
```

### Pointer Basics

```c
int n = 10;
int *ptr = &n;

// for number wala address use %u or %d
// for hexadecimal address use %x

printf("Address of n in integer is: %u\n", &n);
printf("Address of n in hexadecimal is: %x\n", &n);
printf("Address of n in integer is: %u\n", ptr);
printf("Address of n in hexadecimal is: %x\n", ptr);

printf("Address of p is: %x\n", &ptr);

printf("Value of n is: %d\n", n);
printf("Value of n is: %d\n", *(ptr)); // * => Dereference operator

printf("Value of n is: %d\n", *(&n));
```

## Key points to remember about Pointers

-   Normal variable stores the value whereas pointer variable stores the address of the variable.
-   The content of the C pointer always be a whole number i.e. address.
-   Always C pointer is initialized to null, i.e. int \*p = null.
-   The value of null pointer is 0.
-   & symbol is used to get the address of the variable.
-   \* symbol is used to get the value of the variable that the pointer is pointing to.(Dereference)
-   If a pointer in C is assigned to NULL, it means it is pointing to nothing.
-   Two pointers can be subtracted to know how many elements are available between these two pointers.
-   But, Pointer addition, multiplication, division are not allowed.
-   The size of any pointer is 2 byte (for 16 bit)
-   The size of any pointer is 4 byte (for 32 bit)
-   The size of any pointer is 8 byte (for 64 bit)

## Pointers to Pointers

> Pointers can point to other pointers /pointer refers to the address of another pointer. pointer can point to the address of another pointer which points to the address of a value.

### Syntax

```c

int n = 10;
int *ptr = &n;
int **ptr_to_ptr = &ptr;

printf("Address of number variable is %x \n", &n);
printf("Address of ptr variable is %x \n", ptr);
printf("Value of *ptr variable is %d \n", *ptr);
printf("Address of ptr_to_ptr variable is %x \n", ptr_to_ptr);
printf("Value of **ptr_to_ptr variable is %d \n", **ptr_to_ptr);
```

![Pointer to Pointer](./assets/pointer_to_pointer.png)

## Pointer Arthmetic

There are four arithmetic operators that can be used on
pointers:

-   Increment(++)
-   Decrement(--)
-   Addition(+)
-   Subtraction(-)

### Increment pointer:

**`NOTE: new_address = current_address + i * size_of(data type)`**

1. Incrementing Pointer is generally used in array
   because we have contiguous memory in
   array and we know the contents of next memory location.
2. Incrementing Pointer Variable Depends Upon data type
   of the Pointer variable.
   The formula of incrementing pointer is given below:
   new_address= current_address + i \* size_of(data type)
   Three rules should be used to increment pointer

```c
int n = 10;
int *ptr = &n;

printf("Address value of p variable is %u \n", ptr); // aka address of n
// ptr = ptr + 1;
// or
ptr++;
printf("Address value of (p+1) variable is %u \n", ptr);
```

### Decrement pointer:

**`NOTE: new_address = current_address - i * size_of(data type)`**

```c
int n = 10;
int *ptr = &n;

printf("Address value of p variable is %u \n", ptr); // aka address of n
// ptr = ptr - 1;
// or
ptr++;
printf("Address value of (p-1) variable is %u \n", ptr);
```

## Arrays and Pointers

> Here variable arr will give the base address, which is a constant pointer pointing to the element, arr[0]. Therefore arr is containing the address of arr[0] i.e 1000. arr is equal to &arr[0] // by default

![Arrays and Pointers](./assets/arrays_and_pointers.png)

```c
int arr[] = {1, 2, 3, 4, 5};
int *ptr;
ptr = arr;
// or p = &arr[0]; // both the statements are
// equivalent
```

```c
// all have same output
printf("Address of base element in the array %x\n", arr);
printf("Address of base element in the array %x\n", ptr);
printf("Address of base element in the array %x\n", &arr);
printf("Address of base element in the array %x\n", &arr[0]);
```

### Loop over an Array

Access every element of array arr using p++ to move from one element to another.

```c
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
```

**`NOTE : You cannot decrement a pointer once incremented. p-- won't work`**

### Sum elements in an array

```c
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
```

### Key Points

**`NOTE: arr++ will error a compile time error`**

```c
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
```

## Array of pointers

> An array of pointers would be an array that holds memory locations. An array of pointers is an indexed set of variables in which the variables are pointers (a reference to a location in memory)

Syntax:

```c
// data_type_name * variable name
int *ptr[MAX];
```

### Example 1

```c
int *array[3];

int x = 10, y = 20, z = 30;

array[0] = &x;
array[1] = &y;
array[2] = &z;

for (int i = 0; i < 3; i++)
{
    printf("The value of %d = %d ,address is %u\t \n", i, *(array[i]), array[i]);
}
printf("\n");
```

### Example 2

```c
char *names[] = {"C", "C++", "Python"};
int n = sizeof(names) / sizeof(names[0]);

for (int i = 0; i < n; i++)
{
    printf("%s ", names[i]);
}
printf("\n");
```

## Function returning Pointer

Q: WAP to find largest of 2 numbers

```c
#include<stdio.h>

int *largest_of_two_numbers(int *a, int *b)
{
    if (*a > *b)
        return a;
    return b;
}

void main(){
    int a = 2;
    int b = 3;

    int *result = largest_of_two_numbers(&a, &b);
    printf("Largest: %d\n", *result);
}
```

## Pointer to Function

1. Unlike normal pointers, a function pointer points to code, not data. Typically a function
   pointer stores the start of executable code.
2. Unlike normal pointers, we do not allocate de-allocate memory using function pointers.
3. A function’s name can also be used to get functions’ address. For example, in the below
   program, we have removed address operator ‘&’ in assignment. We have also changed
   function call by removing \*, the program still works.

```c
#include<stdio.h>

void func(int a){
    printf("%d\n", a);
}

int main(){
    void (*func_ptr)(int) = &func;
    // or
    void (*func_ptr)(int) = &func;

    (*func_ptr)(50);
    // or
    func_ptr(50);
}
```

## Pointer and string

**`NOTE: same as Arrays and Pointer`**

Create a character pointer to string in C that points to the starting address of the character array. This pointer will point to the starting address of the string, that is the first character of the string create a character pointer to string in C that points to the starting address of the character array. This pointer will point to the starting address of the string, that is the first character of the string

```c
#include<stdio.h>

int main() {
    char str[11] = "HelloWorld";

    // pointer variable
    char *ptr = str;
    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;
    }

    return 0;
}
```

## Dynamic Memory Allocation Functions

> The concept of dynamic memory allocation in c language enables the C programmer to allocate memory at runtime.

Or

> The process of allocating memory at runtime is known as dynamic memory allocation. Library routines known as "memory management functions" are used for allocating and freeing memory during execution of a program. These functions are defined in stdlib.h. Dynamic memory allocation in c language is possible by 4 functions of stdlib.h header file.

### Static Memory Allocation vs Dynamic Memory Allocation

![Static Memory Allocation vs Dynamic Memory Allocation](./assets/dma_static_vs_dynamic.png)

### 1. Malloc

> malloc stands for "memory allocation".

-   The malloc() function allocates single block of requested memory at runtime.
-   This function reserves a block of memory of given size and returns a pointer of type void.
-   This means that we can assign it to any type of pointer using typecasting.
-   It doesn't initialize memory at execution time, so it has garbage value initially.
-   If it fails to locate enough space (memory) it returns a NULL pointer.

```c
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
```

### 2. Calloc

> calloc stands for "contiguous allocation".

**`NOTE: It initially initialize (sets) all bytes to zero.`**

-   Calloc() is another memory allocation function that is used for allocating memory at runtime. - calloc function is normally used for allocating memory to derived data types such as arrays and structures.
-   The calloc()function allocates multiple block of requested memory.
-   It initially initialize (sets) all bytes to zero.
-   If it fails to locate enough space( memory) it returns a NULL pointer.
-   The only difference between malloc() and calloc() is that, malloc() allocates single block of memory whereas calloc() allocates multiple blocks of memory each of same size.

```c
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
```

### Malloc vs Calloc

![Malloc vs Calloc](./assets/dma_malloc_vs_calloc.png)

### 3. Realloc

> changes memory size that is already allocated to a variable.

**`NOTE: contiguous re allocation of memory`**

> If the previously allocated memory is insufficient or more than required, you can change the previously allocated memory size using realloc(). If memory is not sufficient for malloc() or calloc(), you can reallocate the memory by realloc() function. In short, it changes the memory size. By using realloc() we can create the memory dynamically at middle stage. Generally by using realloc() we can reallocation the memory.

```c
int n1, n2;

printf("Enter size of array: ");
scanf("%d", &n1);

int *arr = (int *)malloc(n * sizeof(int));

printf("Address of previously allocated memory: ");

for (int i = 0; i < n1; i++)
    printf("%u ", arr + i);

printf("Enter the new size of array: ");
scanf("%d", &n2);

arr = realloc(arr, n2); // contiguous re allocation of memory

printf("Address of newly allocated memory: ");
for (int i = 0; i < n2; i++)
    printf("%u ", arr + i);
```

### 4. Free

Syntax

```c
int *ptr = (int *)malloc(sizeof(int));
free(ptr);
```

When your program comes out, operating system automatically release all the memory allocated by your program but as a good practice when you are not in need of memory anymore then you should release that memory by calling the function free().
The memory occupied by malloc() or calloc() functions must be released by calling free() function. Otherwise, it will consume memory until program exit. Or Dynamically allocated memory created with either calloc() or malloc() doesn't get freed on its own. You must explicitly use free() to release the space.

### Generic Pointer aka Void Pointer

**`NOTE: void pointers cannot be dereferenced`**

```c
int n = 10;
void *ptr = &n; // can be used on any data type

printf("Address: %u\n", ptr);

// void pointers cannot be dereferenced
// printf("Value: %u", *ptr); -> compile time error

// type cast the void pointer into integer pointer and then dereference it
printf("Value: %u\n", *(int *)ptr);
printf("\n");
```

The address assigned to a pointer should be of the same type as specified in the pointer declaration. For example, if we declare the int pointer, then this int pointer cannot point to the float variable or some other type of variable, i.e., it can point to only int type variable. To overcome this problem, we use a pointer to void. A pointer to void means a generic pointer that can point to any data type. We can assign the address of any data type to the void pointer, and a void pointer can be assigned to any type of the pointer without performing any explicit typecasting.

## Extras

### 1. Wild Pointer

```c
int *ptr;
// uninitialized pointer, no value is assigned
// garbage value points to unknown address
// it could be a valid or invalid location
// reserved memory or not
printf("%u", *ptr); // will print garbage value
```

### 2. Null Pointer

```c
int *ptr = NULL; // points to nothing
```

### 3. Dangling Pointer

```c
int *ptr = (int *)malloc(sizeof(int));
free(ptr);
// but the pointer still exists
// the pointer still points to that address
// very dangerous
// to avoid always assign ptr to NULL
ptr = NULL;

// now try to access ptr
*p = 5; // compile time error
```
