#include<stdio.h>
#include<conio.h>
void code(int input){
	if(input>0) {
	code(input/10);
	printf("%d",input%10);
	}
}
main(){
	int input;
	scanf("%d",&input);
	code(input);
}