#include <stdio.h> 

// These code to print the varible by using pointer to pointer 

int main(){

    int a=9;

    int* b= &a;
  
    int** c= &b;

    // printf("Enter your varible value : ");
 
    // scanf("%d",&a);

    printf("Adress of b is %p \n", &b);

    printf("Adress of c is %p \n ", &c);

    printf("Your value is %d ", **c);

    return 0;
}