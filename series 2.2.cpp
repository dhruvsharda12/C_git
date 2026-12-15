#include<stdio.h>
main(){
	int y=0;
	for(int i=1;i<=29;i++){
		int x=0;
		for(int j=1;j<=i;j++){
			if(i%j==0)x+=1;
		}
		if(x==2){y+=1;
		printf("%d ",i+y);
		}	
	}
}