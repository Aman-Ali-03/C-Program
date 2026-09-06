#include <stdio.h>
#include <string.h>
#include <math.h>

struct num{

    int a;
    float b;
    char op[5];

};

int sum(struct num n1[], int b);

float diff1(float v,float c);

float diff2(float , float);


int main(){

    int n;
    int i;

    printf("===========================================\n");
    printf("1. For number adding \n");
    
    
    printf("===========================================\n");
    printf("Enter your option :");
    scanf("%d",&n);
    printf("===========================================\n");

    if(n==1){
        // printf("maximum you add ony \"10\" numbers");

        printf("How much number you want to add :");
        scanf("%d",&i);

        struct num n1[i];

        for(int b=0 ; b<i ; b++){
            printf("Enter your number :");
            scanf("%d",&n1[b].a );
        }


        sum(n1,i);
    }else if(n==2)

        struct num n2,n3;

        printf("Enter your first number :");
        scanf("%f",&n2.b);

        printf("Enter your second number :");
        scanf("%f",&n3.b);

        printf("you want first - second (yes or no):");
        gets(n2.op);
        // scanf("%c",&n2.op);

        if(strcmp(n2.op , "yes") == 0 || strcmp(n2.op , "y") == 0){

            diff1(n2.b , n3.b);

        }
        else if(strcmp(n2.op , "no") == 0 || strcmp(n2.op , "n") == 0){

            printf("You want second - first (yes oe no):");
            gets(n3.op);

        }
        if(strcmp(n3.op , "yes") == 0 || strcmp(n3.op , "y") == 0){

            diff2(n2.b ,n3.b);

        }else if(0){

            printf("You enter unwanted option ");

            return 0;
        }


    



    return 0;
}


int sum(struct num n1[], int b){

    int s=0;

    for(int c=0 ; c<b ; c++){

        s=s+n1[c].a;

    }

    printf("Your answer is \"%d\"",s);


    return s;


}

float diff1(float v,float c){

    printf("Your answer is here : %.2f",v-c);

    return v-c;

}

float diff2(float d,float s){

    printf("There is your answer :%.2f", s-d);

    
    return s-d;
}

