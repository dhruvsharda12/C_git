#include<stdio.h>
#include<conio.h>
main(){
	int a,b,x,y,m,n,pro,sum=0,i=1;
	scanf("%d",&a);
	scanf("%d",&b);
	x=a;
	y=b;
	while(x!=0 && y!=0){
		m=x%10;
		n=y%10;
		int j=1;
		pro=1;
		while(j>0){
			pro=m*n;
			int p=pro,count=0;
			sum+=(i*(pro%10));
			j--;
		}
		j++;
		i*=10;
		x/=10;
		y/=10;	
	}
	printf("%d",sum);
}