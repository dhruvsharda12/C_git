#include<stdio.h>
int main(){

int i,j,k,x;
printf("enter value of x: ");
scanf("%d",&x);
for(i=0;i<x;i++){
	for(j=1;j<=x+i;j++) printf((j==x-i||j==x+i||i==x-1&&j%2!=0?"*":" "));
	printf("\n");
}

printf("\n");
for(i=0;i<x;i++){
	for(j=0;j<=2*x+i;j++) printf((j==i||j==2*x+i||((i==0&&j<2*x||i==x-1&&j>i)&&j%2!=0)?"*":" "));
	printf("\n");
}
printf("\n");
for(i=-x;i<=x;i++){
	k=i;
	if(i<0){
		k*=(-1);
	}
	for(j=1;j<=3*x-k;j++) printf((j==1||j==3*x-k||((i==-x||i==x)&&j%2!=0)?"*":" "));
	printf("\n");
}
}