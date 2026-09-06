#include <stdio.h>

int k(int a[]){
    int l;
    for(int i=0; i<5; i++){
        if(a[0]<a[i]){
            a[0]=a[i];
        }
    }
    l=a[0];
    return l;
}
int m(int a[],int j){
    for(int k=0; k<5; k++){
        if(a[0]<a[k] && a[k]<j){
            a[0]=a[k];
        }
    }
    j=a[0];
    return j;
}

int main(){
    int a[5];
    int j,p;
    printf("Enter the array element :");
    for(int i=0; i<5; i++){
        scanf("%d",&a[i]);
    }
    j=k(a);
    
    p=m(a,j);
    printf("First largest no is :%d",j);
    printf("\nSecond largest no is :%d",p);
    return 0;
}