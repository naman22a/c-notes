#include <stdio.h>

int main()
{
    int a;
    if (a = 7)
    {
        printf("Hello"); // outputs Hello
    }

    if (a = 0)
    {
        printf("Hello"); // no output
    }

    int x = 2;

    switch (5 * 3)
    {
    case 15:
        printf("case 1");
        break;
    // case x: // will throw error
    case 2:
        printf("case 2");
        break;

    default:
        break;
    }

    return 0;
}