#include <stdio.h> 

int main(){
    int n,even=0,odd=0;
    printf("Enter the number :");
    scanf("%d",&n);
    for(int i=0; i<=n ; i++){
        if(i%2==0){
            even=even+i;
        }
        else
            odd=odd+i;

    }
    printf("Sum of even is :%d",even);
    printf("\nSum of odd is :%d",odd);
    return 0;
}