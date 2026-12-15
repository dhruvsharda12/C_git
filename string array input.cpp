#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main(){
	char array[100];
	printf("Enter your name-");
	scanf("%[^\n]s",array);
	for(int i =0;array[i]!='\0';i++)printf("%c\n",array[i]);
}