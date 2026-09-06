#include <stdio.h> 
#include <String.h>
struct emp{
    int id;
    char name[20];
    float salary;
}em[5];
int main(){
    char search[20];
    for(int i=0; i<5; i++)
    {
        printf("Enter employ id no. : ");
        scanf("%d",&em[i].id);
        printf("Enter the employ name : ");
        gets(em[i].name);
        printf("Enter employ salary: ");
        scanf("%f",em[i].salary);
    }
    printf("Enter employ name  to get salary:");
    gets(search);
    for(int i=0; i<5; i++)
    {
        if(strcmp(search,em[i].name)){
            printf("Salary of %s is %f",em[i].name,em[i].salary);
        }
    }
    return 0;
}