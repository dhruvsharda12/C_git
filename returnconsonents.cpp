#include<conio.h>
#include<stdio.h>
char* consonents(char name[10]){
	static char ch[10];
	int x=0;
	for(int i=0;name[i]!='\0';i++) if(name[i]!='a' && name[i]!='e' && name[i]!='i' && name[i]!='o' && name[i]!='u') ch[x++]=name[i];
	return ch;
}
main()
{
	char *name={"Dhruv"};
	printf("%s",consonents(name));
}