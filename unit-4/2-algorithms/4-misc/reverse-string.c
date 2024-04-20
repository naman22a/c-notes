#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int main()
{
    char s[MAX_SIZE];
    printf("Enter a string: ");
    gets(s);
    int n = strlen(s);

    printf("%s\n", s);

    // reverse
    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        // swap
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        // update the pointers
        left++;
        right--;
    }

    printf("%s\n", s);

    return 0;
}