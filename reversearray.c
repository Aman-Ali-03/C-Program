#include <stdio.h> 

//These code is for print the reverse of the array 

int main(){

    int array[10];

    int b=9;
  
    printf("Enter numbers to reverse it : \n");
  
    for(int i=0; i<10 ;i++){

        scanf("%d", &array[i]);

    }

    printf("\n After reverse \n");

    for(int g=9 ; g>=0 ; g--){

        printf("%d,", array[g]);
    }

    // do{

    //     printf("%d", array[b] );
    //     b--;

    // }while( b==0 );

    return 0;
}