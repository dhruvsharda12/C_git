#include<stdio.h>
#include<conio.h>
int power(int a,int b,int m){
	if(b>1){
		m*=a;
		printf("%d ",m);
		return power(a,b-1,m);
	}
	else return m*a;
}
main(){
	int x,y,m;
	scanf("%d",&x);
	scanf("%d",&y);
	printf("%d",power(x,y,1));
}