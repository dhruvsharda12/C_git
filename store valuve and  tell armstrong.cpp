#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main(){
	int *a;
	scanf("%d",a);
	int i,b=&a;
	while(b!=0){
		b/=10;
		i++;
	}
	b=*a;
	a = (int*)malloc(i*4);
	for(int j=0;j<i;j++){
		a[j]=b%10;
		b/=10;
		//printf("%d",a[j]);
	}
}