#include <stdio.h> 

int main(){
    int c,sum=0;
    printf("Enter your number to add upto this numbers :");
    scanf("%d",&c);

    for(int i=0; i<=c; i++){
        sum=sum+i;
    }
    printf("This is the sum of the number upto you enter :\"%d\"",sum);
    return 0;
}