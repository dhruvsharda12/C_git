#include<stdio.h>
#include<conio.h>
main()
{
	int n=5;
	for(int i=0;i<n;i++)
	{
		for(int j=n-i;j>0;j--)printf(" ");
		for(int k=0;k<2*i+1;k++)printf("*");
		printf("\n");
	}for(int i=0;i<n;i++)
	{
		for(int j=0;j<i+1;j++)printf("_");
		for(int k=2*(n-i)-1;k>0;k--)printf("*");
		printf("\n");
	}
	
	
	
}