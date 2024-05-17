#include <stdio.h>

int main()
{
    int a;

    printf("Enter a: ");
    scanf("%d", &a);

    printf("a++: %d\n", a++);
    printf("a--: %d\n", a--);
    printf("++a: %d\n", ++a);
    printf("a--: %d\n", a--);

    printf("size of: %d", sizeof(a));

    return 0;
}