# C99 Extensions

## 1. Keywords (32 + 5 more => 37)

\_Bool
\_Complex
\_Imaginary
inline
restrict

## 2. Single Line Comment

borrowed from C++

```c
// This is a single line comment
```

## 3. Data Types

-   \_Bool
-   \_Complex
-   \_Imaginary

<br/>

-   float_Complex
-   double_Complex
-   long double_Complex

<br/>

-   float_Imaginary
-   double_Imaginary
-   long double_Imaginary

<br/>

long long int => -(2<sup>63</sup> - 1) to (2<sup>63</sup> - 1)
<br/>
unsigned long long int => 0 to (2<sup>64</sup> - 1)

## 4. Variable Declaration

C99 allows to declare a variable at any point, just before it use.
Like inside a for loop

Old way

```c
int n = 10;
int i ;

for(i = 0; i < n ; i++){
    printf("%d", i);
}
```

New way

```c
int n = 10;

for(int i = 0; i < n ; i++){
    printf("%d", i);
}
```

## 5. I/O formats

C99 adds a new format modifier ll to handle new data type long long
%lld, %llu, %lli, %llo, %llx

## 6. Handling of Arrays

### 1. Variable Length Arrays (VLAs)

```c
int n;
scanf("%d", &n);

int arr[n];
```

### 2. Type Specification in Array Declaration

> Now array needs to contain atleast 20 elements

```c
void printArray(int arr[static 20]){
    // some code
}
```

### 3. Flexible Arrays

> flexible array, no size liimitation

```c
int arr[];
```

## 7. Function Implementation

### 1. Removal of "default to int" rule

Old way

```c
// return type is set to int by default
product(int a, int b){
    return a * b;
}
```

New way

```c
// return type is required
int product(int a, int b){
    return a * b;
}
```

### 2. Removal of "Implicit Function Declaration" or "Explict Function Declaration"

> use function prototype

```c
// Explicit function declaration
int add(int a, int b);

int main() {
    int result = add(3, 5);
    return 0;
}

// Function definition
int add(int a, int b) {
    return a + b;
}
```

### 3. Restriction on return statement

Old way

```c
float divide(int a, int b){
    return;
}
```

New way

```c
float divide(int a, int b){
    return 0.0; // have to return a value
}
```

### 4. Making function inline

```c
inline int add(int a, int b){
    return a + b;
}
```

## 8. Restricted Pointers

```c
int *restrict ptr;
```

## 9. Compiler Limitations

-   Level of Nesting of blocks: Increased from 15 to 127 == (2<sup>4</sup> - 1) to (2<sup>7</sup> - 1)
-   Arguments in a function: Increased from 31 to 127 == (2<sup>5</sup> - 1) to (2<sup>7</sup> - 1)
-   Members in a structure : Increased from 127 to 1023 == (2<sup>7</sup> - 1) to (2<sup>10</sup> - 1)
