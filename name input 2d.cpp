#include<stdio.h>
#include<conio.h>
#include<string.h>
main(){
	int n;
	printf("Enter no. of names- ");
	scanf("%d",&n);
	char name[n][20];
	char temp[n][20];
	for(int i=0;i<n;i++)
	{
		printf("Enter name%d- ",i);
		int j=0;
		while(1)
		{
			name[i][j]=getch(),putch(name[i][j]);
			if(name[i][j]==13)break;
			j++;
		}
		printf("\n");
	}
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(name[i]>name[j])
			{
				strcpy(temp[i],name[i]);
				strcpy(name[i],name[j]);
				strcpy(name[j],temp[i]);
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		printf("%s ",name[i]);
	}
}
