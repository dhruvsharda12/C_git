#include<conio.h>
#include<stdio.h>
main()
{
	char a[100];
	int start=0,num=0,sum=0,sum1;
	scanf("%s",a);
	for(int i=0;a[i]!='\0';i++)
	{
		sum1=0;
		if(a[i]>=48 && a[i]<=57)
		{
			if(sum==0)start=i;
			sum=sum*10+(a[i]-48);
			sum1=sum;
		}
		else sum=0;
		//if(!(a[i+1]>='0' && a[i+1]<='9'))
		for(int j=0;j<sum1;j++)printf("%c",a[start-1]);
	}
}