#include <stdio.h> 

int value(int* );

int main(){

    int b;
    printf("Enter your temperary number to change :");
    scanf("%b", &b);

    value(&b);

    printf("Your value is change now : %d", b);
    
    return 0;
}

int value(int* x){
    int c=1;
    *x=1;
    // int* x= &b;
    for(int i=1 ; i<=10 ; i++){
        c+=i;
        *x = c=i;

        printf("your valuee %d\n", *x);



    }
}