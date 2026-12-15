#include<stdio.h>
#include<conio.h>
#include<math.h>
char* str(int(x))
{
	int i,quo=x,digits=0;
	char y[100];
	char *Y;
	while(quo!=0)
	{
		quo/=10;
		digits++;
	}
	for(i=0;i<digits;i++)
	{
		y[i]=((char)48+x/(int) pow(10,digits-i-1));
		x=x%(int) pow(10,digits-i-1);
	}
	Y=y;
	return Y;
}
main()
{
	char *x=str(123);
	printf("%d",*x);
}