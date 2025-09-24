#include<stdio.h>
#include<conio.h>
main()
{
	int n,i,max=0,count=0,num;
	scanf("%d",&n);
	int array[n];
	for(i =0;i<n;i++)
	{
		scanf("%d",&array[i]);
	}
	for(i=0;i<n;i++)
	{
		count=0;
		for(int j =0;j<n;j++)
		{
			if(array[i]==array[j])count++;
		}
		if(count>max)
		{
			max=count;
			num=array[i];
		}
	}
	printf("hello-%d",num);
}