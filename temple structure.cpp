#include<stdio.h>
#include<conio.h>
void temple(int x){
	for(int i =0;i<x;i++)
	{
		if(i<x/4)
		{
			for(int j=0;j<x/2;j++)printf(" ");
			for(int j=0;j<i+1;j++)printf("* ");
			printf("\n");
		}
		if(i<x/2 && i>=x/4)
		{
			for(int j=0;j<x/2;j++)printf(" ");
			printf("*\n");
		}
	}
	for(int i=0;i<x;i++)
	{
		if(i<x/2)
		{
			for(int j=x/2;j>i;j--)printf(" ");
			for(int j=0;j<i+1;j++)printf("* ");
			printf("\n");
		}
		else
		{
			for(int j=0;j<=x/2;j++)printf("* ");
			printf("\n");
		}
	}
}
main(){
	int x;
	scanf("%d",&x);
	temple(x);
}
