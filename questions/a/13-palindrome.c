#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int r = 0, temp = n;

    while (temp != 0)
    {
        int digit = temp % 10;
        r = r * 10 + digit;
        temp = temp / 10;
    }

    if (r == n)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}