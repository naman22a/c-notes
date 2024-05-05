#include <stdio.h>
#include <stdlib.h> // used for exit()

void open_a_file()
{
    const char FILE_NAME[] = "file.txt";
    FILE *fptr = fopen(FILE_NAME, "r");

    if (fptr == NULL)
    {
        printf("Unable to open the file");
        exit(1);
    }

    printf("File opened");

    fclose(fptr);
}

void create_a_file()
{
    const char FILE_NAME[] = "file.txt";
    FILE *fptr = fopen(FILE_NAME, "w");

    if (fptr == NULL)
    {
        printf("Unable to create a file");
        exit(1);
    }

    printf("File created");

    fclose(fptr);
}

void write_to_file()
{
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
}

void read_from_file()
{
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
}

void write_a_single_character_to_file()
{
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
}

void read_character_by_character_from_a_file()
{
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
}

void write_lines_to_a_file()
{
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
}

void readlines()
{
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
}

int file_length()
{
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
}

int main()
{
    // open_a_file();
    // create_a_file();
    // write_to_file();
    // read_from_file();
    // write_a_single_character_to_file();
    // read_character_by_character_from_a_file();
    // write_lines_to_a_file();
    // readlines();

    printf("%d", file_length());

    return 0;
}