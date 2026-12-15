#include<stdio.h>
#include<conio.h>
main()
{
	char *a;
	scanf("%s",a);
	for(int i =0;a[i]!='\0';i++)
	{
		if(a[i]>=48 && a[i]<=57)
		{
			for(int j=0;j<a[i]-48;j++)printf("%c",a[i-1]);
		}
	}
}