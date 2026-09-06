#include <stdio.h> 

int main(){
    
    char name1[10];

    char name2[10];

    printf("Enter your name for first string :");
    // scanf("%c", &name1 );
    gets(name1);

    printf("Enter your name for second string :");
    // scanf("%s", &name2 );
    gets(name2);

    printf("The first string have :%s", name1);

    printf("The second string have :%c", name2);

    return 0;
}