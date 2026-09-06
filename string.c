#include <stdio.h> 

#include<string.h>

int main(){
    
    char a[20]="amaan";

    char b[10]=" bhai";

    strcat(a,b);

    printf("These is your string :%s \n", a);

    printf("Your string lenght is : \"%d\" character (including spaces)", strlen(a));


    return 0;
}