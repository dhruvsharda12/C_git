#include<stdio.h>
main(){
	int a=1,b=4,i,j,x=3;
	for(i=1;i<=10;i++){
		printf("%d ",i);
		i+=3;
		for(j=1;j<=3;j++){
			j=4;
		printf("%d ",j);
		x+=1;
		j+=x;}
	}
}