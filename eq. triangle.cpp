#include<stdio.h>
#include<conio.h>
main()
{
	int x,y,i,j,sum,temp;
	scanf("%d%d",&x,&y);
	for(i=x;i<=y;i++){
		temp=i;
		sum=0;
		while(temp>0){
			j=temp%10;
			sum+=j*j*j;
			temp/=10;
		}
		if(sum==i)printf("%d ",i);
	}
}