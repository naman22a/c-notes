#include <stdio.h>

int main()
{
    int m1[10][10];
    int m2[10][10];

    int m1_rows, m1_cols;
    int m2_rows, m2_cols;

    printf("Enter the no of rows and columns in the first matrix\n");
    scanf("%d %d", &m1_rows, &m1_cols);

    printf("Enter the no of rows and columns in the second matrix\n");
    scanf("%d %d", &m2_rows, &m2_cols);

    // check if matrices are compatible
    if (!(m1_cols == m2_rows))
    {
        printf("Matrices not compatible");
        return 1;
    }

    // input first matrix
    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m1_cols; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }

    // input second matrix
    for (int i = 0; i < m2_rows; i++)
    {
        for (int j = 0; j < m2_cols; j++)
        {
            scanf("%d", &m2[i][j]);
        }
    }

    printf("\n");

    // product
    int n = m1_cols;
    for (int i = 0; i < m1_rows; i++)
    {
        for (int j = 0; j < m2_cols; j++)
        {
            int sum = 0;
            for (int k = 0; k <= n - 1; k++)
            {
                sum += m1[i][k] * m2[k][j];
            }

            printf("%d ", sum);
        }
        printf("\n");
    }

    return 0;
}