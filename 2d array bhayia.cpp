#include<stdio.h>
#include<conio.h>
main()
{
	int r1,c1,r2,c2;
	printf("enter the number of row of Matrix One-");
	scanf("%d",&r1);
	printf("enter the number of column of Matrix One-");
	scanf("%d",&c1);
	printf("enter the number of row of Matrix Two-");
	scanf("%d",&r2);
	printf("enter the number of column of Matrix Two-");
	scanf("%d",&c2);
	if(c1==r2)
	{
		int x[r1][c1];
		int y[r2][c2];
		int z[r1][c2];
		int i,j,k,sum=0;
		printf("enter the value of Matrix 1\n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			{
				printf("enter the value of row - %d and column %d-",i+1,j+1);
				scanf("%d",&x[i][j]);
			}
		}
		printf("enter the value of Matrix 2\n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			{
				printf("enter the value of row - %d and column %d-",i+1,j+1);
				scanf("%d",&y[i][j]);
			}
		}
		for(i=0;i<r1;i++)
		{
			for(k=0;k<c2;k++)
			{
				for(j=0;j<c1;j++) 
				{
					sum+=(x[i][j]*y[j][k]);
				}
				z[i][k]=sum;
				sum=0;
			}
		}
		for(i=0;i<r1;i++)
		{
			for(k=0;k<c2;k++)
			{
				printf("%d ",z[i][k]);
			}
			printf("\n");
		}
	}
	else
	{
		printf("nahi krenge multiply!!!");
	}
}