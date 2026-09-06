#include <stdio.h> 

//These is for print the table of the number you enter using do while loop 

int main(){

    int num;
    int a=1;
    int b;
    printf("Enter your number :");
    scanf("%d", &num);
    do{
        b=num*a;
       // printf("%d \n",b);
       printf("%d x %d = %d \n",num,a,b);
        a++;

    }while(a<=10);
    return 0;
}