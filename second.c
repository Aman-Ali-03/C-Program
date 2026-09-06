#include <stdio.h>

// Thes code prtint reverse tble of 10 

int main(){

    int table=10;
    int b;
    for(int a=10 ; a>=1 ; a--)
    {
        b=table*a;
        //printf("%d \n",b);
        printf("%d x %d = %d \n",table,a,b);
        
    }

    return 0;
}