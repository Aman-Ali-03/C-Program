#include <stdio.h> 

int main(){
    
    int table[3][10];
    int mul[5];

    for(int i=0 ; i<5 ; i++){

         printf("Enter your five number to print the table : ");
         scanf("%d", &mul[i]);

    }  
    
    for(int i=0 ; i<5 ; i++)
    {

        for(int j=0; j<10 ; j++)
        {
            table[i][j] = mul[i] * (j+1);
            
        }
    }

    for(int i=0 ; i<5 ; i++)
    {

        for(int j=0; j<10 ; j++)
        {
            printf("you table %d\n", table[i][j]);

            
        }
        printf("\n");
    }
    return 0;
}