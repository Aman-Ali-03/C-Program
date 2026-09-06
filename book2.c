#include <stdio.h> 

int main(){
    

    int number;
    int x;
    printf("Enter you number to find its prime factors :");
    scanf("%d",&number);
    if(number<=1){

        printf("Enter a greater number than 1");

        return 0;

    }

    x=2;

    do{

        if(number%x == 0){

            printf("%d\t",x);
            number=number/x;;

        }

        x++;


    }while(x<=number);
    return 0;
}


#include <stdio.h> 
#include <math.h>

int main(){
     
    int num;
    printf("Enter your number :");
    scanf("%d",&num);
    if(num<0){
        printf("Enter a valid number");
        return 0;
    }else if(num==0){
        printf("The square root of 0 is 0");
        return 0;
    }else{
        printf("The answer is %.2f",pow(num , 0.5));
    }
    return 0;
}