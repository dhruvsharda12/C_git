#include<stdio.h>
#include<conio.h>
main()
{
	int a=2;
	int b=3;
	a=b;
	int *y=&b;
	*y=66;
	printf("%d",b);
}