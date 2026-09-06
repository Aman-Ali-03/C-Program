#include <stdio.h> 

int main(){
    char name[10];
    char reverse[10];
    int i=0;
    printf("Enter your name :");
    gets(name);
    printf("Before reverse :%s",name);
    

    for(int k=9;k>=0;k--){
        printf("%c",name[k]);
    }
   
    // do{

    //     printf("%c",name[i]);
    //     i--;

    // }
    // while(i==0);
    return 0;
}