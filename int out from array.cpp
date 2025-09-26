#include<stdio.h>
#include<conio.h>
main()
{
	int n,out,i;
	scanf("%d",&n);
	int arr[n];
	for(i =0;i<n;i++)scanf("%d",&arr[i]);
	scanf("%d",&out);
	for(i=0;i<n;i++)
	{
		if(arr[i]==out)break;
	}
	for(i=i;i<n-1;i++)
	{
		arr[i]=arr[i+1];
	}
	for(i=0;i<n-1;i++)printf("%d ",arr[i]);
}