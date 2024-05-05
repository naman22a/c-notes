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