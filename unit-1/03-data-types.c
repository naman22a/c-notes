#include <stdio.h>

int main()
{
    // print all basic data types
    int num = 3;
    char ch = 'n';
    float pi = 3.14;
    double e = 2.71;

    printf("num: %d\n", num);
    printf("ch: %c\n", ch);
    printf("pi: %f\n", pi);
    printf("e: %lf\n", e);

    printf("\n");
    printf("\n");

    // print size of all data types

    // int == signed int
    printf("size of int: %d\n", sizeof(int));
    printf("size of unsigned int: %d\n", sizeof(unsigned int));

    printf("\n");

    printf("size of char: %d\n", sizeof(char));
    printf("size of signed char: %d\n", sizeof(signed char));
    printf("size of unsigned char: %d\n", sizeof(unsigned char));

    printf("\n");

    printf("size of short int: %d\n", sizeof(short int)); // halves
    printf("size of long int: %d\n", sizeof(long int));   // doubles

    printf("\n");

    printf("size of float: %d\n", sizeof(float));
    printf("size of double: %d\n", sizeof(double));
    printf("size of long double: %d\n", sizeof(long double));

    printf("\n");
    printf("\n");

    return 0;
}