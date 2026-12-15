#include<stdio.h>
#include<conio.h>
main(){
	int count;
	scanf("%d",&count);
	int x[count],*y=x;
	for(int i=0;i<count;i++)scanf("%d",y+i);
	for(int i=0;i<count;i++)printf("%d ",*(y+i));
}