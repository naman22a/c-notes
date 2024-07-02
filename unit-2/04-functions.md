# Functions

> A function is a block of code/group of statements/self contained block of statements/ basic building blocks in a program that performs a particular task. It is also known as procedure or subroutine or module, in other programming languages.

## Advantage of functions

1. Code Reusability: By creating functions in C, you can call it many times. So we don't need to write the same code again and again.
2. Code optimization: It makes the code optimized we don't need to write much code.
3. Easily to debug the program.

## Types of Functions

> based on definition

### 1. Library Functions

> are the functions which are declared in the C header files such as scanf(), printf(), gets(), puts(), ceil(), floor() etc. You just need to include appropriate header files to use these functions. These are already declared and defined in C libraries.

### 2. User-defined functions

> are the functions which are created by the C programmer, so that he/she can use it many times. It reduces complexity of a big program and optimizes the code. Depending upon the complexity and requirement of the program, you can create as many user-defined functions as you want

## Points to be Remembered

-   System defined functions are declared in header files
-   System defined functions are implemented in .dll files
-   DLL stands for Dynamic Link Library
-   To use system defined functions the respective header file must be included.

## Elements of User Defined Functions

1. Function Declaration / Function Prototype
2. Function Call
3. Function Definition

### 1. Function Declaration / Function Prototype

> A function declaration is the process of tells the compiler about a function name.

```c
// function declaration syntax
return_type function_name(argument_1, argument_2); // function with args
return_type function_name(); // function without args

// for example
int add(int a,int b);
int add();
```

### 2. Calling a Function / Function call

> When we call any function control goes to function body and execute entire code.

```c
function_name();
function_name(args);
return_value_data_type variable_name = function_name(args);

// for example
add(); // function without parameter/argument
add(a,b); // function with parameter/argument
c=fun(a,b); // function with parameter/argument and return values
```

### 3. Defining a function.

> Defining of function is nothing but give body of function that means write logic inside function body.

```c
return_type function_name(parameters) // function header.
{
declaration of variables;
body of function; // Function body
return statement; // (expression or value) // optional
}

// for example
int add( int x, int y) {
    int z;
    z = x + y;
}

int add(int x, int y)
{
    return ( x + y );
}
```

### 4. Parameters

> parameters provides the data communication between the calling function and called function.

They are two types of parametes

1. Actual parameters
2. Formal parameters

#### 1. Actual Parameters

> These are the parameters transferred from the calling function (main program) to the called function (function).

#### 2. Formal Parameters

> These are the parameters transferred into the calling function (main program) from the called function(function).

**`NOTE: The parameters specified in calling function are said to be Actual Parameters.The parameters declared in called function are said to be Formal Parameters.The value of actual parameters is always copied into formal parameters.`**

```c
void func(int x, int y){ // formal parameters (parameters)
    // some code
}

func(a, b); // actual parameters (arguments)
```

## Types of Functions

> based on parameters and return type

1. Functions with no Parameters and no Return Values
2. Functions with no Parameters and Return Values
3. Functions with Parameters and no Return Values
4. Functions with Parameters and Return Values

## Call by Value and Call by Reference

C provides two mechanisms to pass parameters to a function.

1. Pass by value (OR) Call by value

```c
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}

void main(){
    int a = 1, b = 2;
    printf("%d %d", a, b); // 1 2
    swap(a,b);
    printf("%d %d", a, b); // 1 2
}
```

**`NOTE: The arguments are copied over to parameters in terms of value, not reference( memory address ), that is why a and b are not swapped.`**

2. Pass by reference (OR) Call by Reference

```c
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void main(){
    int a = 1, b = 2;
    printf("%d %d", a, b); // 1 2
    swap(&a, &b);
    printf("%d %d", a, b); // 2 1
}
```

# Storage Classes

> In C language, each variable has a storage class which is used to define scope and life time of a variable.

> Storage: Any variable declared in a program can be stored either in memory or registers. Registers are small amount of storage in CPU. The data stored in registers has fast access compared to data stored in memory.

There are four storage classes in C programming.

1. Automatic Storage class
2. Register Storage class
3. Static Storage class
4. External Storage class

![storage classes](./assets/sc.png)

## 1. Automatic Storage class

-   To define a variable as automatic storage class, the keyword auto is used
-   By defining a variable as automatic storage class, it is stored in the memory
-   The default value of the variable will be garbage value
-   Scope of the variable is within the block where it is defined
-   The life of the variable is until the control remains within the block

```c
auto int x = 2;
// or
int x = 2; // by default variables are auto
```

## 2. Register Storage class

-   To define a variable as register storage class, the keyword register is used
-   When a variable is declared as register, it is stored in the CPU registers
-   The default value of the variable will be garbage value
-   Scope of the variable is within the block where it is defined
-   the life of the variable is until the control remains within the block

**`NOTE: Register variable has faster access than normal variable. Frequently used variables are kept in register. Only few variables can be placed inside register.`**

```c
register int x = 2;
```

## 3. Static Storage class

-   When a variable is declared as static, it is stored in the memory
-   The default value of the variable will be zero value
-   Scope of the variable is within the block where it is defined
-   The life of the variable persists between different function calls
-   To define a variable as static storage class, the keyword static is used

**`NOTE: A static variable can be initialized only once, it cannot be reinitialized.`**

```c
static int x = 2;
```

## 4. External Storage class

-   When a variable is declared as extern, it is stored in the memory
-   The default value of the variable will be zero value
-   The scope of the variable is global
-   the life of the variable is until the program execution comes to an end
-   An extern variable is also called as a global variable

```c
#include <stdio.h>

int x = 50;

int main()
{

    int x = 10;

    printf("%d\n", x); // 10

    {
        extern int x;
        printf("%d\n", x); // 50
    }

    printf("%d\n", x); // 10

    return 0;
}
```

**`NOTE: see below`**

![extern can be used from 1 file into another](./assets/sc-extern.png)

# Recursion

> When function is called within the same function, it is known as recursion in C. The function which calls the same function, is known as recursive function.

> A function that calls itself, and doesn't perform any task after function call, is know as tail recursion. In tail recursion, we generally call the same function with return statement.

-   There should be at least one if statement used to terminate recursion
-   It does not contain any looping statement

## Advantages

-   It is easy to use
-   It represents compact programming structures

## Disadvantages

-   It is slower than that of looping statements because each time function is call

```c
int factorial(int n){
    if(n < 0){
        return -1;
    }

    if(n <= 1){
        return 1;
    }

    // using n! = n * (n-1)!
    return n * factorial(n-1);
}

void main(){
    printf("%d\n", factorial(5)); // 120
}
```
