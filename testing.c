#include <stdio.h> 

// struct num {

//     float b;

// };

int main(){
    float a4[10];
    int c;
    int opt;
    int l=0;
    float k=1;
    scanf("%d",&opt);
    if(opt==3){


        // struct num a4[c];

        printf("How much number you wnat to multiply");
        scanf("%d",&c);

        for(int h=0 ; h<c ; h++){

            printf("Enter your number :");
            scanf("%f", &a4[h]);

        }

        // mul( a4 , c );
        // printf("There is your answer :%.2f",multi(a4,c));
        // multi(a4,c);
        do{
            k=k*a4[l];
            l++;

        }while(l<c);

        printf("There is your answer :%.2f",k);

        

    }
    return 0;
}