#include <stdio.h> 

// These code for print reverse table you enter

int main(){

    int table;
    int b;
    printf("Enter any number for reverse table :");
    scanf("%d",&table);
    for(int a=10 ; a>=1 ; a--)
    {
        b=table*a;
        //printf("%d \n",b);
        printf("%d x %d = %d \n",table,a,b);
        
    }

    return 0;
}