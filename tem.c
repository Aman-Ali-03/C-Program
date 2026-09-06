#include<stdio.h>

int main(){
	int a[10];
	printf("Enter 10 element of array");
	for(int i=0; i<10 ;i++)
		scanf("%d",&a[i]);
	for(int j=0; j<10; j++){
		if(a[0]<a[j])
			a[0]=a[j];
	}
	for(int k=0; k<10; k++){
		if(a[1]<a[k]&&a[0]>a[k])
			a[1]=a[k];
	}
	printf("Second largest number is :%d",a[1]);
	return 0;
}