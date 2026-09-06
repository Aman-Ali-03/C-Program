#include <stdio.h>
#include <math.h>

int fun(int, int, int);
int doit(int, int ,int);

int main(){
    int a,b,c;
    printf("Enter the value of a: ");
    scanf("%d",&a);
    printf("Enter the value of b: ");
    scanf("%d",&b);
    printf("Enter the value of c: ");
    scanf("%d",&c);
    int y=b*b;
    int g=4*a*c;
    int d=y-g;
    int ro=sqrt(d);
    if(ro>0)
        fun(a,b,c);
    else 
        doit(a,b,c);
    
    return 0;
}
int fun(int a,int b,int c){
    if(b>=0){
         b=-b;
        int sq=b*b;
        int ac=4*a*c;
        int ro=(sq-ac);
       int g=sqrt(ro);
       
       int up= b + g;
       int ov1=up/(2*a);
       int up2 = b - g;
       int ov2 = up2/(2*a);
       printf("First value is :%d",ov1);
       printf("\nSecond value is :%d",ov2);
       }
       
    else{
         b=-b;
        int sq=b*b;
        int ac=4*a*c;
        int ro=(sq-ac);
       int g=sqrt(ro);
       int up= b + g;
       int ov1=up/(2*a);
       int up2 = b - g;
       int ov2 = up2/(2*a);
       printf("First value is :%d",ov1);
       printf("\nSecond value os :%d",ov2);
    }
}
int doit(int a,int b,int c){
     b=-b;
        int sq=b*b;
        int h=2*a;
        int ac=4*a*c;
        int ro=(sq-ac);
       int g=sqrt(ro);
        printf("%d +-i%d",b,g);
}