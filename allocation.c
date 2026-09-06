#include <stdio.h> 
#include <stdlib.h>

int main(){
    int *ptr;
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    for(int i=0; i<n; i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d",ptr[i]);
    }
    printf("resize your array :");
    scanf("%d",&n);
    ptr=(int*)realloc(ptr,sizeof(int));
    for(int i=0; i<n; i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d",ptr[i]);
    }
    return 0;
}