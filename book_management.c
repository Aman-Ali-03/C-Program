// ENTER THE DETAIL OF 50 BOOKS
#include<stdio.h>
#include<string.h>

struct book
{
    int page;
    char name[20];
    float price;
};

int main()
{
    struct book b[2];
    int i;
    char search[20];
    printf("\nENTER THE DETAILS OF BOOK:\n");

    for(i=0; i<2; i++)
    {
        printf("\nEnter page:");
        scanf("%d",&b[i].page);
        printf("\nEnter Book name:");
        scanf("%s", b[i].name);
        printf("\nEnter Price of book:");
        scanf("%f",&b[i].price);
    }
    printf("\nEnter the book name to be searchfor detail:");
    scanf("%s",&search);
    printf("\nDETAILS OF BOOK:\n");
    for(i=0; i<2; i++)
    {
        if(strcmp(b[i].name,search)==0)
        {   printf("\nNo. of page=%d", b[i].page);
            printf("\nName of book=%s", b[i].name);
            printf("\nPrice of book=%.2f", b[i].price);
            printf("\n");
            break;
        }
        else{
            printf("\nNot found");
        }    
    }


    return 0;
}