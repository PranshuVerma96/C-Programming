#include <stdio.h>

int main()
{
    int arr[2][2][3];

    // Taking input
    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            for(int k = 0; k < 3; k++)
            {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    // Printing elements
    printf("\n3D Array Elements:\n");

    for(int i = 0; i < 2; i++)
    {
        printf("\nBlock %d:\n", i);

        for(int j = 0; j < 2; j++)
        {
            for(int k = 0; k < 3; k++)
            {
                printf("%d ", arr[i][j][k]);
            }

            printf("\n");
        }
    }

    return 0;
}
