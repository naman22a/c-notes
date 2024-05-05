# Command Line Arguments

> It is possible to pass some values from the command line to your C programs when they are executed. These values are called command line arguments and many times they are important for your program especially when you want to control your program from outside instead of hard coding those values inside the code.

The arguments passed from command line are called command line arguments. These arguments are handled by main() function.
To support command line argument, you need to change the structure of main() function
Syntax:

```c
int main(int argc, char *argv[])
```

Here, argc counts the number of arguments. It counts the file name as the first argument.
The argv[] contains the total number of arguments. The first argument is the file name always.

**`NOTE: But if you pass many arguments within double quote, all arguments will be treated as a single argument only.`**

**`NOTE: Only works for POSIX compliant shell`**

```c
#include <stdio.h>

// Assume
// gcc 04-command-line-args.c -o out && ./out "Naman" 5
int main(int argc, char *argv[])
{
    if (argc <= 1)
    {
        printf("No command line args given");
        exit(1);
    }

    printf("Program file name %s\n", argv[0]);
    printf("\n");

    printf("Arg 1: %s\n", argv[1]);
    printf("Arg 2: %s\n", argv[2]); // also a character

    return 0;
}
```
