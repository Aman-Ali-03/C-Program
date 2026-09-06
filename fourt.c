#include <stdio.h> 

//These is for print the table of the number you enter using while loop 

int main(){

    int yo;
    int a=1;
    int b;
    printf("Enter your number to table ");
    scanf("%d",&yo);
    while(a<=10){
        b=yo*a;




        printf("%d x %d = %d \n",yo,a,b);
        a++;
     
        

    }
    return 0;
}