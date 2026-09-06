#include <stdio.h>

struct student
{
    /* data */
    int id;
    char name[10];
    int num;

};


int main(){

    struct student s1, s2, s3;

    printf("Enter your name :");
    gets(s1.name);

    printf("Enter your ID number :");
    scanf("%d", &s1.id );

    printf("Enter your exam number :");
    scanf("%d", &s1.num);


    printf("Enter your name :");
    gets(s2.name);
    // scanf("%s", &s2.name);
    // gets(s2.name);
    printf("Enter your ID number :");
    scanf("%d", &s2.id );
    
    printf("Enter your exam number :");
    scanf("%d", &s2.num);


    
    printf("Enter your name :");
    scanf("%s", &s3.name);
    // gets(s3.name);

    printf("Enter your ID number :");
    scanf("%d", &s3.id );

    printf("Enter your exam number :");
    scanf("%d", &s3.num);

    
    printf("   Name\t ID \t Exam number \n");
    
    // printf("Enter your name :");
    // gets(s1.name);

    // printf("Enter your ID number :");
    // scanf("%d", &s1.id );

    // printf("Enter your exam number :");
    // scanf("%d", &s1.num);
    
    printf("%s \t %d \t %d \n", s1.name,s1.id,s1.num);
    printf("%s \t %d \t %d \n", s2.name,s2.id,s2.num);
    printf("%s \t %d \t %d \n", s3.name,s3.id,s3.num);
    
    


    

    return 0;
}