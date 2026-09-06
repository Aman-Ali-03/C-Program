#include <stdio.h> 
#include <string.h>

// These code is a basic calculater 

float sum(float , float , float);

float multiply(float , float , float);

float subtact(float ,float);

float divide(float ,float);


int main(){

    int option;

    int a,b,c;

    printf("=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x= \n ");

    printf("\t1. sum three number \n ");

    printf("\t2. subtact two numbers \n");

    printf("\t3. Mulgtipy the number  \n ");

    printf("=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x=x= \n ");

    printf("Coose your option :");

    scanf("%d",&option);

    if(option==1){

        printf("Enter your First number :");
        scanf("%d",&a);

        printf("Enter your Second number :");
        scanf("%d",&b);

        printf("Enter your Third number :");
        scanf("%d",&c);

        sum(a,b,c);
    }else if(option==3){

        printf("Enter your First number :");
        scanf("%d",&a);

        printf("Enter your Second number :");
        scanf("%d",&b);

        printf("Enter your Third  number :");
        scanf("%d",&c);

        multiply(a,b,c);

    }else if(option==2){

        printf("Enetr your first number");
        scanf("%d", &a);

        printf("Enter your second number");
        scanf("%d",&b);

        subtact(a,b);
    }

    return 0;
}


float sum(float x, float y, float z){

    printf("The answer is %.2f", x+y+z);

    return x+y+z;
}


float multiply(float x, float y, float z){

    printf("The answer after multiply :%.2f ",x*y*z);

    return x*y*z;
}

float subtact(float x, float y){

        char openion[10];

    char odd[10];

    float x = 10, y = 5;  // example values

    printf("You want \n First - Second (y/n): ");

    fgets(openion, sizeof(openion), stdin);

    // remove newline if present
    openion[strcspn(openion, "\n")] = '\0';

    if (strcmp(openion, "y") == 0) {

        printf("Your answer is %.2f\n", x - y);

    } else if (strcmp(openion, "n") == 0) {

        printf("You want \n Second - First (y/n): ");

        fgets(odd, sizeof(odd), stdin);

        odd[strcspn(odd, "\n")] = '\0';

        if (strcmp(odd, "y") == 0) {

            printf("There is your answer %.2f\n", y - x);

        } else {

            printf("Rerun your code\n");

        }
    } else {

        printf("Invalid input\n");
        
    }


    printf("Ther remaining number is %.2f ", x-y );

    return x-y;

    

}