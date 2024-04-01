# Functions

> A function is a block of code/group of statements/self contained block of statements/ basic building blocks in a program that performs a particular task. It is also known as procedure or subroutine or module, in other programming languages.

## Advantage of functions

1. Code Reusability: By creating functions in C, you can call it many times. So we don't need to write the same code again and again.
2. Code optimization: It makes the code optimized we don't need to write much code.
3. Easily to debug the program.

## Types of Functions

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
