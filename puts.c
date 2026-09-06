#include <stdio.h> 

// puts is used to print the string and move the curser to next line 

int main(){
    
    char name[11];

    printf("Enter your name :");
    gets(name);

    printf("%s", name );

    // puts(name);
    printf(" great");
    return 0;
}