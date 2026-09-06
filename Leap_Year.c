#include <stdio.h>

int main(){
    printf("Enter your year :");
    int year;
    scanf("%d",&year);
    if(year%4==0){
        if(year%400==0||year/100!=0){
            printf("Enter year is a leap year.");
        }
    }
    else{
        printf("Enter year is not a leap year.");
    }
}