#include<stdio.h>
main(){
	int a=1,b=2,i,x[10];
	for(i=0;i<10;i++){
		x[i]=a;
		x[i+1]=b;
		x[i+2]=a+b+i+3;
		a=x[i+1];
		b=x[i+2];
		printf("%d\n",x[i]);
	}
}
//one more method!!