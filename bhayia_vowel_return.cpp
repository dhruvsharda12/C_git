#include<stdio.h>
#include<unistd.h>
char** vowelreturn(char arr[100][50],int x)
{
	static char arr2[100][8];
	int i,j,k;
	for(i=0;i<x;i++)
	{
		k=0;
		for(j=0;arr[i][j]!='\0';j++)
		{
			if(arr[i][j]=='a'||arr[i][j]=='e'||arr[i][j]=='i'||arr[i][j]=='o'||arr[i][j]=='u')
			{
				arr2[i][k]=arr[i][j];
				k++;
			}
		}
		arr2[i][k]='\0';
	}
	return arr2;
}
int main()
{
	char name[100][50]={"dhruv","mrinal","rishi","utkarsh"};
	char **vowels;
	int i,x=4;
	vowels=vowelreturn(name,x);
	for(i=0;i<x;i++) printf("%s\n",vowels+i);
	return 0;
}