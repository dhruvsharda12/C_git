#include<stdio.h>
#include<conio.h>
main(){
	int input;
	scanf("%d",&input);
	int a[input]={0,1,1};
	for(int i=0;i<input-1;i++)
	{
		a[i+3]=a[i+2]+a[i+1]+a[i];
		printf("%d,%d\n",a[i],i);
	}
}