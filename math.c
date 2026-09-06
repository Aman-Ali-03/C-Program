#include <stdio.h> 
#include <math.h>

// These code to print the power answer you enter 

int main(){

    int n;
    int p;
    printf("Enter your base value :");
    scanf("%d", &n);

    printf("Enter your power ;");
    scanf("%d",&p);

    printf("There is your answer : %.2f", pow(n,p));

    
    return 0;
}