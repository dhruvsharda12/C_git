#include<stdio.h>
#include<conio.h>
void rev(int n,int x){
	int b,a,reverse;
	if(x<n){
		a=x;
		reverse=0;
		while(a!=0){
			b=a%10;
			reverse=reverse*10+b;
			a/=10;
		}
		if(reverse==x)printf("%d\n",reverse);
		rev(n,x+1);}
}
main(){
	int n;
	scanf("%d",&n);
	rev(n,1);
}