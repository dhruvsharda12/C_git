#include<stdio.h>
#include<conio.h>
main()
{
	int a[1];
	scanf("%d",&a[0]);
	char b[3]={(char)a[0]};
	for(int i=0;b[i]!='\0';i++)
	{
		printf("%c",b[i]);
	}
}
