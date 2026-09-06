#include <stdio.h>
#include <string.h>

int main(){

    char decode[]="Uijt!jt!uif!foe a";

    char right[strlen(decode)];

    for(int i=strlen(decode) ; i>=0 ; i--){

        right[i]=decode[i]-1;

    }

    printf("%s", right);

    return 0;
}