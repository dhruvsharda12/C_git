#include<stdio.h>
#include<conio.h>
main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	int arr[m][n];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(int i=0;i<m;i++)
	{
		int k=0;
		if(i%2==0)
		{
			k=0;
			for(int j=k;j<n;j++)
			{
				printf("%d ",arr[i][j]);
			}
		}
		else if(i%2==1)
		{
			k=n;
			for(int j=k-1;j>=0;j--)
			{
				printf("%d ",arr[i][j]);
			}
		}
		printf("\n");
	}
}