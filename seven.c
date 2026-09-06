#include <stdio.h> 

// These code is used to print the factorial value of the number you enter 

int main(){

    int n;
    float b=1;
    printf("================================================== \n \n ");
    printf("\tFind the vale of the factorial \n");
    printf("================================================== \n \n");
     
    printf("Enter any number to get the the factorial value :");
    scanf("%d",&n);
    printf("You want the factorial of %d \n",n);
    for(int i=1 ; i<=n ; i++){
      //  printf("You enter %d",i);
      b=b*i;


    }

    printf("===================================================\n  ");
    printf(" \t      Your answer here \n");

    printf("===================================================\n \n  ");
    printf("Your factorial value is : %.2f",b);


    //This code is to get the factorial value 
    



    
    return 0;
}
