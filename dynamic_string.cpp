#include<conio.h>
#include<stdio.h>
#include<stdlib.h>
char* strin(char* str)
{
	int i=0;
	str = (char*)malloc(0);
	while(1)
	{	
		str[i]=getch();
		if(str[i]=='0')
		{
			str[i]=' ';
			break;
		}
		putch(str[i]);
		i++;
		str = (char*)realloc(str,i*sizeof(char));
	}
	return str;
}
main()
{
	char* str;
	printf("0 for EXIT\n");
	printf("\n%s",strin(str));
}