#include <stdio.h>

int main()
{
    int n;
    int h[5];
    printf("Enter you digits :");
    scanf("%d", &n);
    for (int i = 4; i >= 0; i--)
    {
        h[i] = n % 10;
        n = n / 10;
    }
    for (int i = 4; i >= 0; i--)
    {
        printf("%d", h[i]);
    }
    return 0;
}