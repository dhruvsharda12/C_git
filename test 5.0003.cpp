#include<stdio.h>
#include<conio.h>
void process(int a,int b){
	int multiply=1;
	for(int i=0;i<b;i++){
		multiply*=a;
	}
	printf("%d",multiply);
}
main(){
	int a,b;
	scanf("%d",&a);
	scanf("%d",&b);
	process(a,b);
}