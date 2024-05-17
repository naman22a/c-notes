#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isPalindrome(char name[])
{
    int left = 0;
    int right = strlen(name) - 1;

    while (left <= right)
    {
        if (name[left] != name[right])
        {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main()
{
    char text[20];

    printf("Enter text: ");
    gets(text);

    isPalindrome(text) ? printf("Yup") : printf("Nope");

    return 0;
}