#include<stdio.h>
#include<conio.h>
main()
{
	int i,j=0,k,x=10;
	for(i=x;i>0;i--)
	{
		for(j=i;j<=x;j++) printf(" ");
		for(k=i;k>0;k--) printf("*");
		printf("\n");
	}
}
	
	