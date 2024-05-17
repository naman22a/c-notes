#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student_Structrue
{
    int roll_number;
    char name[20];
    char branch[20];
    char section[20];
    float percentage;
} Student;

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Student *students = (Student *)malloc(n * sizeof(Student));

    if (students == NULL)
    {
        printf("Memory not allocated");
        exit(1);
    }

    // input
    for (int i = 0; i < n; i++)
    {
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_number);

        printf("Name: \n");
        scanf("%s", &students[i].name);

        printf("Branch: ");
        scanf("%s", &students[i].branch);

        printf("Section: ");
        scanf("%s", &students[i].section);

        printf("Percentage: ");
        scanf("%f", &students[i].percentage);
    }

    // display
    for (int i = 0; i < n; i++)
    {
        Student student = students[i];

        printf("Roll Number: %d\n", student.roll_number);
        printf("Name: %s\n", student.name);
        printf("Branch: %s\n", student.branch);
        printf("Section: %s\n", student.section);
        printf("Percentage: %f\n", student.percentage);
    }

    free(students);
    students = NULL;

    return 0;
}