#include <stdio.h> 
#include <string.h>

// These is code count the string length

int str(char name[] );



int main(){


     char name[10];

     printf("Enter your name :");
     gets(name);

     str(name);


    return 0;
}

int str(char name[]){

    printf("Your string have \"%d\" characters ", strlen(name));

    return strlen(name);

}