#include<stdio.h>
main(){
	int n,i,j,k,a=1;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=n;j>i;j--)printf(" ");
		for(k=i;k<=2*i-1;k++){
		printf("%d",a);
		a+=1;}
		printf("\n");
	}
}