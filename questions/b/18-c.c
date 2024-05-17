#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// string palindrome using recursion
bool isPalindrome(char str[], int start, int end)
{
    if (start >= end)
    {
        return true;
    }

    if (str[start] != str[end])
        return false;

    return isPalindrome(str, start + 1, end - 1);
}

int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s", &str);

    printf("Palindrome: %d", isPalindrome(str, 0, strlen(str) - 1));

    return 0;
}