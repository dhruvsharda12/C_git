#include<stdio.h>
main(){
	int i,x,factor=0;
	scanf("%d",&x);
	for(i=1;i<=x;i++){
		if(x%i==0)factor+=1;
	}
	if(factor==2)printf("Prime");
	else printf("Non-prime");
}