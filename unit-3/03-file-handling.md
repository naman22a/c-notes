# File Handling

> File handing in C is the process in which we create, open, read, write, and close operations on a file. C language provides different functions such as fopen(), fwrite(), fread(), fseek(), fprintf(), etc. to perform input, output, and many different C file operations in our program.

**`NOTE: imported file functions from #include <stdio.h>`**

## Why File Handling in C needed?

-   **Reusability:** The data stored in the file can be accessed, updated, and deleted anywhere and anytime providing high reusability.
-   **Portability:** Without losing any data, files can be transferred to another in the computer system. The risk of flawed coding is minimized with this feature.
-   **Efficient:** A large amount of input may be required for some programs. File handling allows you to easily access a part
    of a file using few instructions which saves a lot of time and reduces the chance of errors.
-   **Storage Capacity:** Files allow you to store a large amount of data without having to worry about storing everything simultaneously in a program.

## Types of Files in C

1. Text Files
    - A text file contains data in the form of ASCII characters and is generally used to store a stream of characters.
    - Each line in a text file ends with a new line character (‘\n’).
    - It can be read or written by any text editor.
    - They are generally stored with .txt file extension.
    - Text files can also be used to store the source code.
2. Binary Files
    - A binary file contains data in binary form (i.e. 0’s and 1’s) instead of ASCII characters. They contain data that is stored in a similar manner to how it is stored in the main memory.
    - The binary files can be created only from within a program and their contents can only be read by a program.
    - More secure as they are not easily readable.
    - They are generally stored with .bin file extension.

## File opening modes in C

> r, w, a, r+, w+, a+, rb, wb, ab, rb+, wb+, ab+

![File Modes](./assets/file_modes_1.png)
![File Modes](./assets/file_modes_2.png)

**`NOTE: FILE *fptr = fopen(FILE_NAME, "w");`**

**`NOTE: The second argument is a string not a character, as w+ ,wb+ etc exist`**

## Open a file

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "r");

if (fptr == NULL)
{
    printf("Unable to open the file");
    exit(1);
}

printf("File opened");

fclose(fptr);
```

## Create a file

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "w");

if (fptr == NULL)
{
    printf("Unable to create a file");
    exit(1);
}

printf("File created");

fclose(fptr);
```

## Formatted File I/O Functions

### 1. Use fprintf

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "w");

if (fptr == NULL)
{
    printf("Unable to create a file");
    exit(1);
}

int n;
printf("Enter n: ");
scanf("%d", &n);

// write to the file
fprintf(fptr, "%d", n);

// int val;
// fscanf(fptr, "%d", &val); --> will not work, garbage value
// printf("Value: %d", val);

fclose(fptr);
```

### 2. Use fscanf

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "r");
if (fptr == NULL)
{
    printf("Unable to open a file");
    exit(1);
}

int n;
// read from the file and store it in n
fscanf(fptr, "%d", &n);

printf("Number: %d", n);

fclose(fptr);
```

## Unformatted File I/O Functions

### 1. fputc

> The fputc() function is used to write a single character into file.

> putc ( ):-Putting a character in to the file. It works with only character data type. One character at a time can write into a file.

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "w");

if (fptr == NULL)
{
    printf("Unable to create a file");
    exit(1);
}

fputc('n', fptr);
// or
// putc('n', fptr);

fclose(fptr);
```

### 2. fgetc

> The fgetc() function returns/read a single character from the file. It gets a character from the stream. It returns EOF at the end of file.

> getc ( ): getting a character from the file, or reading the file information character by character at a time, upto the end of the file by using this function.

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "r");

if (fptr == NULL)
{
    printf("Unable to open a file");
    exit(1);
}

char c = fgetc(fptr);
while (c != EOF)
{
    printf("%c", c);
    c = fgetc(fptr);
}
printf("\n");

fclose(fptr);
```

### 3. fputs

> The fputs() function writes a line of characters into file

**`NOTE: does not put a \n at the end of each line automatically`**

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "w");

if (fptr == NULL)
{
    printf("Unable to create a file");
    exit(1);
}

fputs("This is some text.\n", fptr);
fputs("This is some more text.\n", fptr);

fclose(fptr);
```

### 4. fgets

> The fgets() function reads a line of characters from file.

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "r");

if (fptr == NULL)
{
    printf("Unable to open a file");
    exit(1);
}

char content[100];
printf("%s", fgets(content, 1000, fptr)); // gets one line
printf("%s", fgets(content, 1000, fptr)); // gets the next line

fclose(fptr);
```

### 5. getw and putw

These are integer oriented functions. These are similar to above functions and are used to read
and write integer values. These are useful when we deal with only integer data.

```c
int x = 5;
putw(x, fp);
```

```c
int x = getw(fp);
```

## File Positioning Functions

### 1. fseek

> The fseek() function is used to set the file pointer to the specified offset. It is used to write data into file at desired location.

syntax

```c
fseek(FILE * stream, long int offset, int whence);

fseek(fptr, 10, SEEK_SET);
fseek(fptr, 10, SEEK_END);
fseek(fptr, 10, SEEK_CUR);
```

The first parameter stream is the pointer to the file. The second parameter is the position of the record to be found, and the third parameter specifies the location where the offset starts.

![fseek](./assets/files_fseek.png)

**NOTE: There is a typo in the above table**

### 2. ftell

> The ftell() function returns the current file position of the specified stream. We can use ftell() function to get the total size of a file after moving file pointer at the end of file. We can use SEEK_END constant to move the file pointer at the end of file.

**`NOTE: returns -1 if error`**

**`NOTE: ftell would give the relative offset(in bytes)`**

```c
long ftell(FILE *stream);

long cursor_location = ftell(fptr);
```

Program using both fseek and ftell

```c
const char FILE_NAME[] = "file.txt";
FILE *fptr = fopen(FILE_NAME, "r");

if (fptr == NULL)
{
    printf("Unable to open a file");
    exit(1);
}

// move file cursor to the end
fseek(fptr, 0, SEEK_END);

// get length by ftell
int length = ftell(fptr);

fclose(fptr);

return length;
```

### 3. rewind

> This function places the file pointer to the beginning of the file, irrespective of where it is present right now. It takes file pointer as an argument.

```c
rewind(fptr);
```
