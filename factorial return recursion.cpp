#include<stdio.h>
#include<conio.h>
int factorial(int i){
	if(i>1) return i*factorial(i-1);
}
main(){
	printf("%d",factorial(0));
}