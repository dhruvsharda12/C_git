#include<stdio.h>
#include<conio.h>
char* vowel(char str[100])
{
	static char ss[100];
	int x=0;
	for(int i=0;i<3;i++)
	{
		for(int j=0;str[j]!='\0';j++)
		{
			if(str[j]=='a' || str[j]=='e' || str[j]=='i' || str[j]=='o' || str[j]=='u')
			{
				ss[x]=str[j];
				x++;
			}
		}
		ss[x] = '\0';
		return ss;
	}
}
main()
{
	static char *s[10] ={"dhruv","mrinal","rishi"};
	for(int k=0;k<3;k++)printf("%s ",vowel(s[k]));
}