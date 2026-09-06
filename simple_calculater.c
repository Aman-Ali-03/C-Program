#include<stdio.h>

struct opti{
int a;
};

int ADD(int h);


int main(){
	int ch,h;
	for(int i=0; i<30; i++)
		printf("=");
	printf("\nChoose one of the following option:");
	printf("\n1. Add\n");
	printf("2. subtact \n");
	printf("3. Multiply\n");
	printf("4. Divide \n");
	printf("5. Modulas\n");
	printf("6. Power\n");
	printf("7. Exit\n");
	printf("Now, enter your choice:");
	scanf("%d",&ch);
	if(ch==1){
printf("How many number you want to add:");
scanf("%d",&h);
ADD(h);
}
return 0;
}

int ADD(int h){
int sum=0;
struct opti s[h];
for(int j=0; j<h; j++){
scanf("%d",&s[j].a);
}
for(int l=0; l<h; l++)
sum=sum+s[l].a;

printf("The sum of your number is :%d",sum);

return sum;
}