#include<stdio.h>
#include<conio.h>
main()
{
	int x,a,b,c,d;
	scanf("%d",&x);
	a = x%100;
	b = x/100;
	c = a/10;
	d = a%10;
	printf("%d,%d,%d",b,c,d);
	if((b*b*b)+(c*c*c)+(d*d*d)==x)
	{
		printf("armstrong number");
    }
	else
	{
		printf("non armstrong nummber");
	}
		
}

