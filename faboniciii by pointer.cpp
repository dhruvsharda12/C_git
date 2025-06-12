#include<stdio.h>
#include<conio.h>
main(){
	int a;
	scanf("%d",&a);
	int x[a+2],*y=x;
	for(int i=0;i<a;i++){
		*(y+i)=0;
		printf("%d ",*(y+i));
		*(y+i+1)=1;
		*(y+i+2)=*(y+i)+*(y+i+1);
		*(y+i)=*(y+i+1);
		*(y+i+1)=*(y+i+2);
	}
}