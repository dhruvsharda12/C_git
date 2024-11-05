#include<stdio.h>
#include<conio.h>
main(){
int x,i,n,y = 1
;
printf("enter number- ");
scanf("%d",&x);
printf("enter exponetial value - ");
scanf("%d",&n);
for(i=0;i<n;i++)
{
	y = y*x;
}
printf("%d",x);
}