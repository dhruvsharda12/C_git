#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main()
{
	int count=0,num,a,b,out=0,i,low,high;
	scanf("%d %d",&low,&high);
	for(i=low;i<=high;i++)
	{
		num=i;
		count=0;
		while(num!=0)
		{
			num/=10;
			count++;
		}
		num=i;
		if(count%2==0)
		{
			int check1=0, check2=0;
			for(int j=0;j<count;j++)
			{
				if(j<count/2)
				{
					check1+=num%10;
					num/=10;
				}
				else
				{
					check2+=num%10;
					num/=10;
				}
			}
			if(check1==check2)out++;
		}
		
	}
	printf("%d",out);
}