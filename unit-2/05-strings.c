#include <stdio.h>
#include <string.h>

int my_strlen(char s[])
{
    int i = 0;
    while (s[i] != '\0')
    {
        i++;
    }
    return i;
}

void my_strcpy()
{
    char s1[] = "REDDY";
    char s2[10];

    int i = 0;
    while (s1[i] != '\0')
    {
        s2[i] = s1[i];
        i++;
    }
    s2[i] = '\0';

    printf("string 1: %s\n", s1); // REDDY
    printf("string 2: %s\n", s2); // REDDY
}

void my_strcat()
{
    char s1[10] = "HELLO";
    char s2[] = "WORLD";

    printf("string 1: %s\n", s1); // HELLO
    printf("string 2: %s\n", s2); // WORLD

    int i = 0;
    while (s1[i] != '\0')
    {
        i++;
    }

    int j = 0;
    while (s2[j] != '\0')
    {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    printf("string 1: %s\n", s1); // HELLOWORLD
    printf("string 2: %s\n", s2); // WORLD
}

void my_strlwr()
{
    char s[] = "NAMAN ARORA 005 #$%^&";

    printf("%s\n", s);

    int i = 0;
    while (s[i] != '\0')
    {
        // is upper
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            char ch = (int)s[i] + 32;
            s[i] = ch;
        }
        i++;
    }

    printf("%s\n", s);
}

void my_strupr()
{
    char s[] = "naman";

    printf("%s\n", s);

    int i = 0;
    while (s[i] != '\0')
    {
        // is lower
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            char ch = (int)s[i] - 32;
            s[i] = ch;
        }
        i++;
    }

    printf("%s\n", s);
}

void my_strcmp()
{
    char s1[] = "Naman";
    char s2[] = "naman";

    int flag = 1;

    if (strlen(s1) == strlen(s2))
    {
        for (int i = 0; s1[i] != '\0'; i++)
        {
            if (s1[i] != s2[i])
            {
                flag = 0;
                break;
            }
        }
    }
    else
        flag = 0;

    if (flag)
        printf("Equal\n");
    else
        printf("Not Equal\n");
}

void my_strrev()
{
    char s[] = "abcd";
    int n = strlen(s);

    printf("%s\n", s);

    // using two pointers
    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        // swap left and right
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }

    printf("%s\n", s);
}

int main()
{
    // char a[9]; // garbage values
    char a[9] = {'A'}; // first value, then rest of the values are zero

    char b[9] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R', 'H'}; // no error
    // char b[9] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R', 'H', 'J'}; // will throw error
    for (int i = 0; i < 9; i++)
    {
        printf("%c ", b[i]);
    }
    printf("\n");

    // 1. String Length
    /*
    char s[] = "NAMAN";

    // int length = strlen(s);
    int length = my_strlen(s);
    printf("%d\n", length);
    */

    // 2. String Copy
    /*
    char s1[] = "REDDY";
    char s2[10];

    strcpy(s2, s1); // copy s1 into s2

    printf("string 1: %s\n", s1); // REDDY
    printf("string 2: %s\n", s2); // REDDY

    // technically it is using array pointer arithmetic
    strcpy(s2, s1 + 1); // start copying from block at first index

    printf("string 1: %s\n", s1); // REDDY
    printf("string 2: %s\n", s2); // EDDY
    */
    my_strcpy();

    // 3. String Concatenation
    /*
        char s1[10] = "HELLO";
        char s2[] = "WORLD";

        printf("string 1: %s\n", s1); // HELLO
        printf("string 2: %s\n", s2); // WORLD

        strcat(s1, s2);

        printf("string 1: %s\n", s1); // HELLOWORLD
        printf("string 2: %s\n", s2); // WORLD
     */
    my_strcat();

    // 4. String Lower
    /*
    char s[] = "NAMAN ARORA";

    printf("%s\n", s);
    strlwr(s);
    printf("%s\n", s);
    */
    my_strlwr();

    // 5. String Upper
    /*
    char s[] = "naman";

    printf("%s\n", s); // naman
    strupr(s);
    printf("%s\n", s); // NAMAN
    */

    my_strupr();

    // 6. String Comparision
    /*
    char str1[] = "reddy";
    char str2[] = "reddy";
    int i, j, k;

    i = strcmp(str1, str2);    // 0 -> no differences
    j = strcmp(str1, "subba"); // -1 -> all different
    k = strcmp(str2, "Subba"); // 32 -> difference of ascii values of the elements which were found different

    printf("%d%d%d\n", i, j, k);
    */

    my_strcmp();

    // 7. String Reverse
    /*
        char str[20];
        printf("Enter the string: ");
        gets(str);
        strrev(str);
        printf("The string reversed is: %s\n", str);         // outputs reverse
        printf("The string reversed is: %s\n", strrev(str)); // also outputs reverse
     */

    my_strrev();

    return 0;
}