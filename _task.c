#include <stdio.h> 

int summer(int , int );

float average(int , int );


int main(){

    int b;
    int a;
    printf("Enter your First number :");
    scanf("%d", &a);
    printf("Enter your second number");
    scanf("%d", &b);

    printf("Your sum is %d \n ", summer(a,b));

    printf("Your average is %f", average(a,b));


    return 0;
}

int summer(int x, int y ){

    return x+y;
}

float average(int x, int y){

    return (x+y)/2;
}