#include<stdio.h>
main(){
	int x=1,y=0,z;
	for(int i=0;i<10;i++){
		z=x+y;
		if(i%2==0)printf("%d ",z*2);
		else printf("%d ",z*3);
		x=y;
		y=z;
	}    
}