#include<stdio.h>
#include<conio.h>
main()
{
	int x,i,j;
	printf("enter a number-");
	scanf("%d",&x);
	int p[x],q[x];
	for(i=0;i<x;i++) p[i]=0,q[i]=0;
	p[0]=1;
	for(i=0;i<x;i++)
	{
		for(j=i;j<x;j++) printf(" ");
		for(j=0;j<=i;j++)
		{
			q[j]=p[j-1]+p[j];
			printf("%d ",q[j]);
		}
		for(j=0;j<x;j++) p[j]=q[j];q[j]=0;
		printf("\n");
	}
}