#include<stdio.h>
#include<conio.h>
main(){
	int x =10,i,j,k;
	for(i=1;i<=x;i++){
		for(j=1;j<=x-i+1;j++)printf(" ");
		for(k=10;k>=1;k--)printf(" * ");
	printf("\n");
	}
}