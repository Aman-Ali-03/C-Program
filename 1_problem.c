#include <stdio.h>
#include <string.h>


int main(){

    char name[10];
    printf("Enter your string :");
    gets(name);

    // Type one to clear the string 
    // name[0]='\0';

    //Type second to clear the string
    // memset(name, 0, sizeof(name));


    printf("The string have nothing \n There is your string \"%s\" ",name);
}