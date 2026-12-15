#include<stdio.h>
#include<conio.h>
main(){
	int x=10,i,j,k;
	for(i=0;i<=x;i++){
		for(j=10;j>i;j--)printf(" ");
		for(k=0;k<2*i+1;k++){
			if(k==0 | k==2*i)
			printf("*");
			else printf(" ");
		}
	printf("\n");
	}
	x=10;
	for(i=0;i<=x;i++){
		for(j=0;j<=i;j++)printf(" ");
		for(k=0;k<2*(x-i)-1;k++){
			if(k==0 | k==2*(x-i)-2)printf("*");
			else printf(" ");
		}
	printf("\n");
	}
}