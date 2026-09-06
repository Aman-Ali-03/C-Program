#include <stdio.h> 

// These code is used for add real numbers

int main(){

    int num;
    int harry[15];
  float sum;
    printf("Enter how many real number do you want to add :");
    scanf("%d",&num);
     printf("Enter %d real numbers  :",num);
    for(int i=1; i<=num ; i++){

       // printf("Enter %d real numbers  :",num);
        scanf("%d",&harry[i]);
        sum+=harry[i];
       // return 1;


    }
    printf("you result is %f",sum);
    /*for(int a = 0; a <=num; a++)
    {
        printf("%d \n",harry[a]);
    }*/

    
    
    
  return 0;
}

