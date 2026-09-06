// #include "stdio.h"

// struct em{

//     int code;
//     char name[10];
//     float dec;

// };

// int main(){

//     struct em array[10];

//     array[0].code =12;
//     array[1].code =90;
    
//     printf("%d", array[0].code);
//     printf("%d", array[1].code);

//     return 0;
// }

#include <stdio.h> 

struct employ{

    int id;
    char name[10];
    int account;

};

int show(struct employ e1);


int main(){

    struct employ e1;

    printf("Enter your name :");
    gets(e1.name);

    printf("Enter your account number :");
    scanf("%d", e1.account);

    show(e1);

     
    return 0;
}

int show(struct employ e1){

    
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);
    printf("Hello %s \n", e1.name);


}