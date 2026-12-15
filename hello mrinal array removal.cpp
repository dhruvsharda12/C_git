#include<stdio.h>
#include<conio.h>
int main(){
	int a,b;
	scanf("%d",&a);
	int x[a];
	for(int i=0;i<a;i++)
	{
		printf("enter number%d-",i);
		scanf("%d",&x[i]);
	}
	b=a;
	for(int i=0;i<b;i++)
	{
		for(int j=i+1;j<b;){
			if(x[i]==x[j])
			{
				b--;
				for(int m=j;m<b;m++)x[m]=x[m+1];
			}
			else j++;
		}
	}
	for(int i=0;i<b;i++)printf("%d ",x[i]);
}