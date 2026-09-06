#include <stdio.h> 
#include <string.h>

int main(){
    
    char code[]="This is for you my boy";

    char sec[strlen(code)];

    for(int i=0 ; i<strlen(code) ; i++){

        sec[i]=code[i]+1;
    }
    printf("%s", sec);

    return 0;
}