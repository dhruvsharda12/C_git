#include<stdio.h>
#include<conio.h>
main(){
	int n,i,j,l,k=0;
	scanf("%d",&n);
	for(l=1;l<=n;l++){
	for(i=1;i<=l;i++){
		for(j=65+i;j<65+l;j++)printf("%c",j);
		printf("\n");
	}
}
	}