#include<stdio.h>
#include<conio.h>
void power(int a,int b,int m=1){
	if(b>0){
		printf("%d ",m*a);
		return power(a,b-1,m*a);
	}
}
main(){
	int x,y,m;
	scanf("%d",&x);
	scanf("%d",&y);
	power(x,y);
}