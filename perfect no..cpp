#include<stdio.h>
main(){
	long long int x=0,i,z=0,n;
	scanf("%lld",&n);
	while(n>0){
		x+=1;
		z=0;
		for(i=1;i<=(x/2);i++)
	{
		if(x%i==0)
		{
			z+=i;
			
		}
	}
		if(x==z)
		{
			printf(" %lld ",z);
			n-=1;
		}
	}
	
}