#include <stdio.h> 

int factorial(int n)
{
    if(n==1||n==0)
    {
        return 1;
    }
    return n * factorial(n-1);
}

int main(){
    int number,add_fact=0,temp;
    printf("Enter the number: ");
    scanf("%d",&number);
    temp = number;
    while(number != 0)
    {
        add_fact = add_fact + factorial(number%10);
        number = number/10;
    }
    if(temp==add_fact)
    {
        printf("Number is special.");
    }
    else
    {
        printf("Number is not special.");
    }
    return 0;
}