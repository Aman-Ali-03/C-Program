#include <stdio.h> 

int main(){
    int d,f=1;
    printf("Enter the number for get the factorial :");
    scanf("%d", &d);
    for(int i=d; i>0 ; i--){
        f=f*i;
    }
    printf("Factorial of %d is \"%d\"",d,f);
    return 0;
}