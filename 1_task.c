#include <stdio.h> 

int main(){

    int b;
    
    printf("Enter your varible value :");
    
    scanf("%d", &b );
    
    printf("Your varible adress is %p \n", &b);
    
    printf("Your varible integer adress is %u \n" , &b);
    
    printf("your adress having that value :%d \n",*(&b));

    return 0;
}