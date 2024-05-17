#include <stdio.h>
#include <stdlib.h>

int m1[10][10];
int m2[10][10];

int m1_rows, m1_cols;
int m2_rows, m2_cols;

// ! Not working
/* void display_matrix(int m[10][10], int r, int c)
{
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", m[r][c]);
        }
        printf("\n");
    }
} */

void input_one_matrix()
{
    printf("Enter the number of rows: ");
    scanf("%d", &m1_rows);

    printf("Enter the number of columns: ");
    scanf("%d", &m1_cols);

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }
}

void input_two_matrices()
{
    printf("Enter the number of rows: ");
    scanf("%d", &m1_rows);

    printf("Enter the number of columns: ");
    scanf("%d", &m1_cols);

    printf("Enter the number of rows: ");
    scanf("%d", &m2_rows);

    printf("Enter the number of columns: ");
    scanf("%d", &m2_cols);

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }

    for (int i = 0; i < m2_rows; i++)
    {
        for (int j = 0; j < m2_cols; j++)
        {
            scanf("%d", &m2[i][j]);
        }
    }
}

void add()
{
    if (!(m1_rows == m2_rows && m1_cols == m2_cols))
    {
        printf("Invalid Input");
        exit(1); // from stdlib
    }

    input_two_matrices();
    // display_matrix(m1, m1_rows, m1_cols);
    // display_matrix(m2, m2_rows, m2_cols);

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            printf("%d ", m1[i][j] + m2[i][j]);
        }
        printf("\n");
    }
}

void subtract()
{
    if (!(m1_rows == m2_rows && m1_cols == m2_cols))
    {
        printf("Invalid Input");
        exit(1); // from stdlib
    }

    input_two_matrices();
    // display_matrix(m1, m1_rows, m1_cols);
    // display_matrix(m2, m2_rows, m2_cols);

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            printf("%d ", m1[i][j] - m2[i][j]);
        }
        printf("\n");
    }
}

void upper_and_lower()
{
    input_one_matrix();
    // display_matrix(m1, m1_rows, m1_cols);

    // upper
    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            if (i <= j)
                printf("%d ", m1[i][j]);
            else
                printf("%d ", 0);
        }
        printf("\n");
    }

    // lower
    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            if (i >= j)
                printf("%d ", m1[i][j]);
            else
                printf("%d ", 0);
        }
        printf("\n");
    }
}

void transpose()
{
    input_one_matrix();
    // display_matrix(m1, m1_rows, m1_cols);

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            printf("%d ", m1[j][i]);
        }
        printf("\n");
    }
}

void product()
{
    input_two_matrices();
    // display_matrix(m1, m1_rows, m1_cols);
    // display_matrix(m2, m2_rows, m2_cols);

    // check condition
    if (m1_cols != m2_rows)
    {
        printf("Invalid matrices");
        exit(1);
    }

    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m2_cols; j++)
        {
            int sum = 0;
            int n = m1_cols; // or m2_rows
            for (int k = 0; k <= n - 1; k++)
            {
                sum += m1[i][k] * m2[k][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
}

int main()
{

    printf("------ Menu ------\n");
    printf("a. Addition of two matrices\n");
    printf("b. Subtraction of two matrices\n");
    printf("c. Finding upper and triangular matrices\n");
    printf("d. Transpose of a matrix\n");
    printf("e. Product of two matrices\n");

    char option;
    printf("Enter your option: ");
    scanf("%c", &option);

    switch (option)
    {
    case 'a':
        add();
        break;
    case 'b':
        subtract();
        break;
    case 'c':
        upper_and_lower();
        break;

    case 'd':
        transpose();
        break;
    case 'e':
        product();
        break;

    default:
        printf("Invalid option");
        break;
    }

    return 0;
}