#include <stdio.h>

// These code is for print the table of any number you enter using array

int main()
{

    int arr[10];

    int n;

    printf("Enter your number you want to store in array :");
    scanf("%d", &n);

    for (int i = 0; i < 10; i++)
    {
        /* code */
        arr[i] = n * (i + 1);
        printf("%d x %d = %d \n", n, (i + 1), arr[i]);
    }

    printf("\n \n ");

    printf("=========================================== \n ");

    printf(" \t Aresses  \n ");

    printf("=========================================== \n ");

    for (int b = 0; b < 10; b++)
    {

        printf("Your array %d adress is %u \n", b, &arr[b]);
    }

    return 0;
}