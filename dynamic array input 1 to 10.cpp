#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main(){
	int *a;
	a = (int*)malloc(0);
	int i = 0,sum=0;
	while(1){
		i++;
		a = (int*)realloc(a,i*sizeof(int));
		scanf("%d",&a[i-1]);
		if(a[i-1]==NULL)break;
		sum+=a[i-1];
	}
	printf("%d",sum);
}