#include <stdio.h> 

int counter(char name[]){

    int i=0;

    char b = name[i];
    while(name!='\0'){

        b = name[i];


        i++;


    }

    printf("String have %d", counter(name) );

    return i;
}

int main(){
     char name[20];

     printf("Enter your name to get the lenght of it :");
     gets(name);

    counter(name);



    return 0;
}