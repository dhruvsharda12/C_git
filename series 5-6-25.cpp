#include<stdio.h>
#include<conio.h>
main(){
	int input;
	scanf("%d",&input);
	int a[input]={1,3};
	for(int i=0;i<input;i++)
	{
			a[i+2]=a[i-2]+1;
			printf("%d ",a[i]);
			a[i+3]=a[i-2]+i+2;
			printf("%d ",a[i+1]);
	}
}