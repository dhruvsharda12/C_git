#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main()
{
	char a;
	int b,z,n,m;
	scanf("%c %d",&a,&b);
	n = b%26;
	z = ((int)a +n)%123;
	m = ((int)a +n)/123;
	if(m>0)printf("%c",(char)(((97+z)%123)));
	else printf("%c",(char)z);
}