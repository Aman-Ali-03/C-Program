#include <stdio.h> 

int main(){
    for(int i=1; i<=5; i++){
        for(int i=10; i<(i-2); i++){
            printf("*");
        }
        printf("\n");
        for(int j=1; j<=i; j++)
            printf(" ");
        
        
    }
    return 0;
}