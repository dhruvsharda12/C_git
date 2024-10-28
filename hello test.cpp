#include<stdio.h>
#include<conio.h>
main()
{
	int x,y,i;
	printf("Input intial number - ");
	scanf("%d",&x);
	printf("Input final number - ");
	scanf("%d",&y);
	for(i = x;i <=y;i++)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
		
	}
		
}