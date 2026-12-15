#include<stdio.h>
#include<conio.h>
main()
{
	char s[4][10] ={"dhruv","mrinal","rishi"};
	int count=0;
	for(int i=0;i<3;i++)
	{
		count=0;
		for(int j=0;s[i][j]!='\0';j++)
		{
			if(s[i][j]=='a' || s[i][j]=='e' || s[i][j]=='i' || s[i][j]=='o' || s[i][j]=='u')
			count++;
		}
		printf("%s->>%d ",s[i],count);
	}
}