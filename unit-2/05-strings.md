# Strings

> String is an array of characters that is terminated by \0 (null character). This null character indicates the end of the string. Strings are always enclosed by double quotes ( " " ). Whereas, character is enclosed by single quotes.

```c
char a[9]; // garbage values

char a[9] = {'A'}; // first value, then rest of the values are \0
// Using this declaration the compiler allocates 9 memory locations for the variable a ranging from 0 to 8.

char str[5] = {'5', '+', 'A'};
// str[0]; ---> 5
// str[1]; ---> +
// str[2]; ---> A
// str[3]; ---> NULL
// str[4]; ---> NULL

```

**`Note: In initialization of the string we can not initialized more than size of string elements.`**

```c
char str[2] = {'5', '+', 'A', 'B'}; // Invalid
```

## Different ways of initialization can be done in various ways :

### 1. Initilizing locations character by character

The compiler allocates 9 memory locations ranging from 0 to 8 and these locations are initialized with the characters in the order specified. The remaining locations are automatically initialized to null characters.

```c
char b[9] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R'};
```

![s](./assets/strings-1.png)

```c
char b[9] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R', 'H'};      // no error
char b[9] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R', 'H', 'J'}; // will throw error
```

### 2. Partial array initialization

If the characters to be initialized is less than the size of the array, then the characters are stored sequentially from left to right.The remaining locations will be initialized to NULL characters automatically.

```c
int a[10] = {'R', 'A', 'M', 'A'};
```

![s](./assets/strings-2.png)

### 3. Intilization without size

In this declaration, The compiler will set the array size to the total number of initial values i.e 8. The character will be stored in these memory locations in the order specified.

```c
char b[] = {'C', 'O', 'M', 'P', 'U', 'T', 'E', 'R'};
```

![s](./assets/strings-3.png)

### 4. Array initialization with a string

Here, the string length is 8 bytes. But , string size is 9 bytes. So the compiler reserves 8+1 memory locations and these locations are initialized with the characters in the order specified. The string is terminated by \0 by the compiler.

```c
char b[] = "COMPUTER";
```

![s](./assets/strings-4.png)

## String Handling Functions

> All these functions are defined in string.h header file

![s](./assets/strings-fns.png)

### Input and Output Strings

```c
char s[10];

// input without spaces
scanf("%s", &s);
// or
scanf("%s", s);

// input with spaces
gets(s);

// output
printf("%s\n", s);
```

### 1. strlen(string) – String Length

```c
char s[] = "NAMAN";
int length = strlen(s);
printf("%d\n", length);
```

Without using string function

```c
char s[] = "NAMAN";

int i = 0;
while (s[i] != '\0')
{
    i++;
}

int length = i;
printf("%d\n", length);
```

### 2. strcpy(string1,string2) – String Copy

```c
char s1[] = "REDDY";
char s2[10];

strcpy(s2, s1); // copy s1 into s2

printf("string 1: %s\n", s1); // REDDY
printf("string 2: %s\n", s2); // REDDY

// technically it is using array pointer arithmetic
strcpy(s2, s1 + 1); // start copying from block at first index

printf("string 1: %s\n", s1); // REDDY
printf("string 2: %s\n", s2); // EDDY
```

Without using string function

```c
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
```

### 3. strcat(string1,string2) – String Concatenation

```c
char s1[10] = "HELLO";
char s2[] = "WORLD";

printf("string 1: %s\n", s1); // HELLO
printf("string 2: %s\n", s2); // WORLD

strcat(s1, s2);

printf("string 1: %s\n", s1); // HELLOWORLD
printf("string 2: %s\n", s2); // WORLD
```

Without using string function

```c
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
```

### 4. strlwr(string) – String LowerCase

```c
char s[] = "NAMAN ARORA";

printf("%s\n", s); // NAMAN ARORA
strlwr(s);
printf("%s\n", s); // naman arora
```

Without using string function

```c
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

printf("%s\n", s); // naman arora 005 #$%^&
```

### 5. strupr(string) – String UpperCase

```c
char s[] = "naman";

printf("%s\n", s); // naman
strupr(s);
printf("%s\n", s); // NAMAN
```

Without using string function

```c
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
```

### 6. strcmp(string1,string2) String Comparision

```c
char str1[] = "reddy";
char str2[] = "reddy";
int i, j, k;

i = strcmp(str1, str2);    // 0 -> no differences
j = strcmp(str1, "subba"); // -1 -> all different
k = strcmp(str2, "Subba"); // 32 -> difference of ascii values of the elements which were found different

printf("%d%d%d\n", i, j, k);
```

Without using string function

```c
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
```

### 7. strrev(string) - String Reverse

```c
char str[20];
printf("Enter the string: ");
gets(str);
strrev(str);
printf("The string reversed is: %s\n", str);         // outputs reverse
printf("The string reversed is: %s\n", strrev(str)); // also outputs reverse
```

Without using string function

```c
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
```
