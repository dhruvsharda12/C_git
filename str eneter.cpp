#include<stdio.h>
#include<conio.h>
main()
{
	char ch;
	char s[100];
	char sen[100];
	int i;
	printf("enter a character-");
	scanf("%c",&ch);
	printf("enter a string-");
	scanf("%s",&s);
	printf("enter a Sentence-");
	scanf("\n");
	scanf("%[^\n]s",&sen);
	printf("\n%c",ch);
	printf("\n%s",s);
	printf("\n%s",sen);
}