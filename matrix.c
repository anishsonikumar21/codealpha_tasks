
#include <stdio.h>

void addition(int a[10][10], int b[10][10],
              int r, int c)
{
    int i, j;

    printf("\nMatrix Addition:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int a[10][10], int b[10][10],
                    int r1, int c1, int c2)
{
    int i, j, k, sum;

    printf("\nMatrix Multiplication:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            sum = 0;

            for(k = 0; k < c1; k++)
            {
                sum += a[i][k] * b[k][j];
            }

            printf("%d ", sum);
        }
        printf("\n");
    }
}

void transpose(int a[10][10], int r, int c)
{
    int i, j;

    printf("\nMatrix Transpose:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int i, j, choice;

    printf("==================================");
    printf("\n    CODEALPHA MATRIX OPERATIONS");
    printf("\n==================================");

    printf("\nEnter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if(r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
       r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10)
    {
        printf("Invalid matrix dimensions!");
        return 0;
    }

    printf("\nEnter Matrix A elements:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter Matrix B elements:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    printf("\n1. Addition");
    printf("\n2. Multiplication");
    printf("\n3. Transpose of Matrix A");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            if(r1 == r2 && c1 == c2)
                addition(a, b, r1, c1);
            else
                printf("\nAddition not possible!");
            break;

        case 2:
            if(c1 == r2)
                multiplication(a, b, r1, c1, c2);
            else
                printf("\nMultiplication not possible!");
            break;

        case 3:
            transpose(a, r1, c1);
            break;

        default:
            printf("\nInvalid choice!");
    }

    return 0;
}
