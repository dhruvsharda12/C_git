#include<stdio.h>
main(){
	char a[10];
	scanf("%s",&a);
	for(int i=0;i<9;i++)printf("%.1f  ",(float)a[i]/5);
	}	