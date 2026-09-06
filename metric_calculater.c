#include <stdio.h>
struct array
{
    int ar;
    float f;
};
int adding(int r, int c);
int subtract(int r, int c);
int multiply(int r, int c);
int devide(int r, int c);
int main()
{
    int op, r, c;
    while (1)
    {
        for (int i = 0; i < 30; i++)
            printf("=");
        printf("\n");
        printf("1. Adding to metrixes\n");
        printf("2. Subtract to metrixes\n");
        printf("3. Multiply two metrixes\n");
        printf("4. Divide metrixes by a number\n");
        for (int i = 0; i < 30; i++)
            printf("=");
        printf("\nEnter your option");
        scanf("%d", &op);
        printf("\n\n\n\nYou chose option no :%d\n\n", op);
        if (op == 1)
        {
            printf("Enter the numbers of row:");
            scanf("%d", &r);
            printf("Enter the number of column:");
            scanf("%d", &c);
            adding(r, c);
        }
        else if (op == 2)
        {
            printf("Enter the numbers of row:");
            scanf("%d", &r);
            printf("Enter the number of column:");
            scanf("%d", &c);
            subtract(r, c);
        }
        else if (op == 3)
        {
            printf("Enter the numbers of row:");
            scanf("%d", &r);
            printf("Enter the number of column:");
            scanf("%d", &c);
            multiply(r, c);
        }
        else if (op == 4)
        {
            printf("Enter number of rows :");
            scanf("%d", &r);
            printf("Enter numbers of rows :");
            scanf("%d", &c);
            devide(r, c);
        }
    }

    return 0;
}
int adding(int r, int c)
{

    struct array a[r][c], b[r][c];
    printf("Enter your first metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j].ar);
    printf("Enter your second metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j].ar);
    printf("Sum of these metrix is :\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
            printf("%d  ", a[i][j].ar + b[i][j].ar);
        printf("\n");
    }
}
int subtract(int r, int c)
{

    struct array a[r][c], b[r][c];
    printf("Enter your first metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j].ar);
    printf("Enter your second metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j].ar);
    printf("Sum of these metrix is :\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
            printf("%d  ", a[i][j].ar - b[i][j].ar);
        printf("\n");
    }
}
int multiply(int r, int p)
{
    struct array a[r][p], b[r][p], c[r][p];
    printf("Enter your first metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < p; j++)
            scanf("%d", &a[i][j].ar);
    printf("\n");
    printf("Enter your second metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < p; j++)
            scanf("%d", &b[i][j].ar);

    for (int h = 0; h < r; h++)
        for (int j = 0; j < p; j++)
        {
            c[h][j].ar = 0;

            for (int k = 0; k < r; k++)
                c[h][j].ar = c[h][j].ar + a[h][k].ar * b[k][j].ar;
        }

    printf("There is your metrix\n");
    for (int h = 0; h < r; h++)
    {
        for (int j = 0; j < p; j++)
            printf("%d ", c[h][j].ar);
        printf("\n");
    }
}
int devide(int r, int c)
{
    float n;
    struct array a[r][c];
    printf("Enter your metrix element:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%f", &a[i][j].f);
    printf("Enter your number to get devide :");
    scanf("%f", &n);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
            printf("%.2f ", a[i][j].f / n);
        printf("\n");
    }
}