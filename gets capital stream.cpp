#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main(){
	char *a;
	char b,i=0;
	a = (char*)malloc(0);
	while(1){
		b = getch();
		if(b==13)break;
		else if(b==8)
		{
			printf("\b \b");
			a = (char*)realloc(a,(i-1)*sizeof(char));
			i--;
		}
		else if((b>=65 && b<=65+26) || (b>=97 && b<=97+26) || b==32)
		{
			if((b>=97 && b<=97+26))b-=32;	
			a = (char*)realloc(a,(i+1)*sizeof(char));
			a[i]=b;
			putch(b);
			i++;
		}
	}
}