#include <stdio.h>

// Matrix Calculator.
int main()
{
    int op;
    printf("Select the Matrix operation you want to perform according to the options given below:-\n");
    printf("Addition\t:- Press 1.\nSubtraction\t:- Press 2.\nTranspose\t:- Press 3.\nMultiplication\t:- Press 4.\n");
    printf("Select your choice:");
    scanf("%d", &op);

    if ( op != 1 && op != 2 && op != 3 && op != 4 )
    {
        printf("Wrong Input!");
        return 0;
    }

    switch (op)
    {
    case 1:
    {
        int m, n;
        printf("Enter number of rows and columns for both matrix:\n");
        scanf("%d %d", &m, &n);

        int mtx1[m][n];
        int mtx2[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for 1st matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx1[i][j]);
            }
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for 2nd matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx2[i][j]);
            }
        }

        printf("The 1st Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx1[i][j]);
            }

            printf("\n");
        }

        printf("The 2nd Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx2[i][j]);
            }

            printf("\n");
        }

        printf("The Resultant Addition Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx1[i][j] + mtx2[i][j]);
            }

            printf("\n");
        }

        break;
    }

    case 2:
    {
        int m, n;
        printf("Enter number of rows and columns for both matrix:\n");
        scanf("%d %d", &m, &n);

        int mtx1[m][n];
        int mtx2[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for 1st matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx1[i][j]);
            }
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for 2nd matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx2[i][j]);
            }
        }

        printf("The 1st Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx1[i][j]);
            }

            printf("\n");
        }

        printf("The 2nd Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx2[i][j]);
            }

            printf("\n");
        }

        printf("The Resultant Subtraction Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx1[i][j] - mtx2[i][j]);
            }

            printf("\n");
        }

        break;
    }

    case 3:
    {
        int m, n;
        printf("Enter number of rows and columns for the matrix:\n");
        scanf("%d %d", &m, &n);

        int mtx[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for the matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx[i][j]);
            }
        }

        printf("The Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx[i][j]);
            }

            printf("\n");
        }

        printf("The Resultant Transpose Matrix is:-\n");

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                printf("%d\t", mtx[j][i]);
            }

            printf("\n");
        }

        break;
    }

    case 4:
    {
        int m, n;
        int x, y;
        printf("Enter number of rows and columns for 1st matrix:\n");
        scanf("%d %d", &m, &n);
        printf("Enter number of rows and columns for 2nd matrix:\n");
        scanf("%d %d", &x, &y);

        if (n != x)
        {
            printf("Matrix Multiplication not Possible!");
            return 0;
        }

        int mtx1[m][n];
        int mtx2[x][y];
        int mtxR[m][y];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Enter %dx%d element for 1st matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx1[i][j]);
            }
        }

        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                printf("Enter %dx%d element for 2nd matrix:\n", i + 1, j + 1);
                scanf("%d", &mtx2[i][j]);
            }
        }

        printf("The 1st Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d\t", mtx1[i][j]);
            }

            printf("\n");
        }

        printf("The 2nd Matrix is:-\n");

        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                printf("%d\t", mtx2[i][j]);
            }

            printf("\n");
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < y; j++)
            {
                mtxR[i][j] = 0;

                for (int k = 0; k < n; k++)
                {
                    mtxR[i][j] += mtx1[i][k] * mtx2[k][j];
                }
            }
        }

        printf("The Resultant Multiplication Matrix is:-\n");

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < y; j++) 
            {
                printf("%d\t", mtxR[i][j]);
            }

            printf("\n");
        }

        break;
    }
    }

    return 0;
}
