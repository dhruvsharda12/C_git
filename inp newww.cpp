#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main(){
	char *a;
	a = (char*)malloc(0);
	int i=0;
	while(1){
		a = (char*) realloc(a,(i+1)*sizeof(char));
		a = getch();
		putch(a);
		i++;
		if(a==13)break;
	}
}