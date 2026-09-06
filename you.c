#include <stdio.h> 

//  These code enter two dimension array and print to make the metrix 

int main(){
    int number[3][3];

    for(int i=0 ; i<3 ; i++)
    {

       for(int j=0 ; j<3 ; j++){
        printf("enter your numbers");
        scanf("%d",&number[i][j]);
       }


    }

    printf("There is your metrix \n ");

    for(int i=0 ; i<3 ; i++)
    {

       for(int j=0 ; j<3 ; j++){

        printf("%d \t", number[i][j]);

       }
       printf("\n");

    }
    return 0;
}