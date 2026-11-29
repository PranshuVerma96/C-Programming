#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int mul[10][10] = {0};
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter first matrix:\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second matrix:\n");

    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);
    }

    if (r1 == r2 && c1 == c2)
    {
        printf("Addition:\n");

        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
                printf("%d ", sum[i][j]);
            }

            printf("\n");
        }
    }
    else
    {
        printf("Addition not possible\n");
    }

    if (c1 == r2)
    {
        printf("Multiplication:\n");

        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
            {
                for (k = 0; k < c1; k++)
                {
                    mul[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
                printf("%d ", mul[i][j]);

            printf("\n");
        }
    }
    else
    {
        printf("Multiplication not possible\n");
    }

    return 0;
}