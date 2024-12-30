#include<stdio.h>
#include<conio.h>
main()
{
	int i,j,k,x=10;
	for(i=0;i<x;i++)
	{
		for(j=0;j<(x-i);j++) printf(" ");
		printf("*");
		printf("\n");
		for(k=0;k<2*i-1;k++) printf("");
	}
	
}