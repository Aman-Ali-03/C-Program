#include <stdio.h> 

int main(){
    int a[3][3];
    printf("Enter the 9 element in array :");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            scanf("%d",&a[i][j]);
    }
    printf("There is your metrix \n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
    printf("Transpose of your metrix :\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            printf("%d ",a[j][i]);
        printf("\n");
    }
    return 0;
}