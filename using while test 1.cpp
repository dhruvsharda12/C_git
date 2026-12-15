#include<stdio.h>
#include<conio.h>
//main(){
//	int x=10,i=1,j=0;
//	while(i<=x)
//	{
//		j=1;
//		while(j<=i)
//		{
//			printf("*");
//			j++;
//		}
//		printf("\n");
//		i++;	
//	}
//	int y=10,k=0;
//	while(y>=1){
//		k=y;
//		while(k>=1){
//			printf("*");
//			k--;
//		}
//		printf("\n");
//		y--;
//	}
//
//}


main(){
	int x=10,i,j,k;
	while(x>=1){
		i=x;
		while(i>=1){
			printf(" ");
			
			i--;
		}
		x=10;
		j=x-i;
		while(j>=1){
			printf("*");
			j--;
		}
		printf("\n");
		x--;
	}
}