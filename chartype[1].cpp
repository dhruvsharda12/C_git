#include<stdio.h>
#include<conio.h>
main()
{
	char x[]="ABCDabcd1234!@";
	int i,c=0,n=0,s=0;
	for(i=0;i<sizeof(x);i++)
	{
		if((x[i]>=65 and x[i]<=(65+26)) or (x[i]>=97 and x[i]<=(97+26))) c++;
		else if(x[i]>=48 and x[i]<=48+9) n++;
		else s++;
	}
	printf("The Number of Characters=%d\nThe Number of Number=%d\nThe Number of Symbols=%d",c,n,s);
}