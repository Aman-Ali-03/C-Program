#include <stdio.h> 

int main(){
    FILE *ptr;
    ptr=fopen("my.txt","r");
    fputs("Your file is open");
    char ch= fgets(%c,5,ptr);
    fclose(ptr);
    return 0;
}