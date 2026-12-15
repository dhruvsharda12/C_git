#include<stdio.h>
#include<conio.h>
int split(int input1,int input2,int m=1){
	int sum=0;
	if (input2<=0 || input1<=0)return 1;
	else { return sum+=(m*input2);
	split(input1/10,input2%10,m*10 );}
}
main(){
	int input;
	scanf("%d",input);
	printf("%d",split(input,input));
}