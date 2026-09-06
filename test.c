#include <stdio.h> 

// this code is used to print the table enter by the user 

int main(){

    int num;
    int a;
    printf("Enter your number for table :");
    scanf("%d",&num);

    for(int i=1; i<=10 ; i++){
        a=num*i;
        printf("%d x %d = %d \n", num,i,a);
       // printf("%d \n",a);
    }
    return 0;
}   