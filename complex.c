#include <stdio.h>
#include <string.h>

typedef struct compl{

    int real;
    int imageneary;


}complex;

void printer(int a[]);

int main(){

    complex a[5];
    for(int i=0 ; i<5 ; i++){

        printf("Enter your real number :");
        scanf("%d", &a[i].real);

        printf("Enter your imagenerary number :");
        scanf("%d", &a[i].imageneary);


    }

    for(int b=0; b<5 ; b++){

        
        printf("The \"%d\" array heve :%d + %di \n ", b ,a[b].real , a[b].imageneary);
        // printf("The second array heve :%d + %di \n ",a[b].real , a[b].imageneary);
        // printf("The third array heve :%d + %di \n ",a[b].real , a[b].imageneary);
        // printf("The fourth array heve :%d + %di \n ",a[b].real , a[b].imageneary);
        // printf("The fifth array heve :%d + %di \n ",a[b].real , a[b].imageneary);
        
        
    }

    

    return 0;
}

// void printer(int a[]){

//     for(int b=0; b<5 ; b++){

//         printf("The firsst araay have :%d + %di", a[b].real , a[b].imageneary);
//     }

//     return 0;
// }

