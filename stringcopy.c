#include <stdio.h> 

void character(char [], int);

int main(){
    
    char n[10];

    printf("Enter your first string you want to copy :");
    gets(n);

    printf("The first string have :%s \n", n);

    character(n , 10);


    return 0;
}

void character(char n[] ,int k){

    char m[10];

    for(int i=0 ; i<k ; i++){

        m[i] = n[i];
    }

    // printf("The second string :");

    // for(int h=0 ; h<k ; h++)
    // {

    //     printf("%s")

    // }

    printf("The string is copyed succesfull :%s", m);
}

