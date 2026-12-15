#include<stdio.h>
#include<conio.h>
//main()
//{
//	int a[]={1,2,3,0,0};
//	int b[]={6,0,8,9,10};
//	int c=sizeof(a)/sizeof(int)+sizeof(b)/sizeof(int);
//	int d[c],j=0;
//	for(int i=0;i<sizeof(a)/sizeof(int);i++)
//	{
//		j++;
//		if(a[i]==0)j--;
//		if(a[i]!=0)d[j]=a[i];
//	}
//	for(int i =0;i<sizeof(b)/sizeof(int);i++)
//	{
//		j++;
//		if(b[i]==0)j--;
//		if(b[i]!=0)d[j]=b[i];
//	}
//	for(int i=1;i<=j;i++)printf("%d ",d[i]);
//}
main()
{
	int a[10]={1,2,3,0,0};
	int b[5]={6,0,8,9,10};
	int c;
	for(int i =1;i<=sizeof(b);i++)
	{
		for(int j=1;j<=sizeof(a);j++)
		{
			if(a[j-1]==0 && i==1)
			{
				a[j-1]=a[j];
			}
			if(a[j-1]==0 && i!=1)
			{
				c++;
				a[j-1]=b[i-2];
			}
		}
	}
	for(int i=0;i<sizeof(a);i++)printf("%d ",a[i]);
	for(int i=c;i<sizeof(b);i++)printf("%d ",b[i]);
}