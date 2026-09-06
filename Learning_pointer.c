#include <stdio.h> 
void swap(int,int);
void swapp(int *,int *);
int main(){
    int a,b;
    printf("Enter the value of A and b: ");
    scanf("%d%d",&a,&b);
    printf("Before Swap.\n");
    printf("a = %d\nb = %d",a,b);
    swap(a,b);
    printf("\nAfter swap using call by value.\n");
    printf("a = %d\nb = %d",a,b);
    swapp(&a,&b);
    printf("\nAfter swap using call by refernce.");
    printf("\na = %d\nb = %d",a,b);
    return 0;
}
void swap(int a,int b)
{
    int temp=a;
    a=b;
    b=temp;
}
void swapp(int *a,int *b)
{
    int temp = *a;
    *a=*b; 
    *b=temp;
}