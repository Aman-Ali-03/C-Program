#include <stdio.h> 

int count(int a[] , int n);

int main(){

    int a[]={9,-6,8,9,7,6,5,-9,9,-5,-6,-5,9,-5,8,7,6,4,6,8,9,-7,-6,-5,6};

    printf("\n Your varible having %d positive values", count(a,25));
    
 
    return 0;
}

int count(int a[],int n){

    int no=0;

    for(int i=0 ;i<n ; i++){

        if(a[i]<0){

            printf("\n You array hving %d",a[i]);

            no++;
        }
    }

    return no;


    
}