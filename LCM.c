#include <stdio.h> 

int main(){
    int n,i=0;
    int arr[20];
    int sum=0;
    do{
        printf("Enter the number :");
        scanf("%d",&n);
        arr[i]=n;
        i++;
    }while(n!=0);
    for(int k=0; k<20; k++){
        sum=sum+arr[2];
    }
    printf("%d",sum);
    return 0;
}