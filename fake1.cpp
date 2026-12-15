#include<stdio.h>
#include<string.h>
main()
{
	char arr[256][3];
	arr[0][1]=3;
	if(arr[0][1]==3)printf("%c",(char)(arr[0][1]+96));
}