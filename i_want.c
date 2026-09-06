#include <stdio.h> 

//this code is used to add all real number btw 1 to 20 enter by the user 

int main(){

    float number[20];
    float sum=0;
    int n;
    printf("How many number do you want to add (upto 1 to 20 real number)");
    scanf("%d",&n);
    if( n>20 || n<1 ){

        printf("Please enter a number between '1' to '20'");
        scanf("%d",&n);
        
    }
     printf("Enter %d real number \n",n);

    for(int i=1 ;i<=n ; i++){
        //printf("Enter %d real number \n");
        scanf("%f",&number[i]);
        sum+=number[i];

    }
    printf("Your total number is : %.2f",sum);


    return 0;
}