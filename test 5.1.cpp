#include<stdio.h>
main(){
	int x,i;
	scanf("%d",&x);
	for(i=2;(x%2*i!=0);i++);
	printf("%d\n",i);
	if(x/2==i)printf("prime");
	else printf("composite");
}