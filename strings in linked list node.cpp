#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	char data[50];
	struct node* prev;
	struct node* next;
};
struct node* head=(struct node*)malloc(sizeof(struct node));
struct node* nn=head;
struct node* cn=head;
void strcpy(char* destination,char* source)
{
	int i=0;
	while(1)
	{
		destination[i]=source[i];
		if(source[i]=='\0') break;
		i++;
	}
}
void newnode(char* data)
{
	strcpy(nn->data,data);
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->prev=nn;
	nn=nn->next;
}
int strcmp(char* data1, char* data2)
{
	int i=0;
	while(1)
	{
		if(data1[i]=='\0' or data2[i]=='\0')
		{
			if(data1[i]!='\0') return 1;
			else return 0;
		}
		if(data1[i]>data2[i]) return 1;
		else if(data2[i]>data1[i]) return 0;
		i++;
	}
}
main()
{
	char data[50]={0};
	char x,i,j=1;
	printf("enter the number of data-");
	scanf("%d",&x);
	for(i=0;i<x;i++)
	{
		printf("enter the data no. %d-",i+1);
		scanf("%s",data);
		newnode(data);
	}
	while(j)
	{
		j=0;
		cn=head;
		for(i=0;i<(x-1);i++)
		{	
			cn=cn->next;
			if(strcmp(cn->prev->data,cn->data)){
				j=1;
				strcpy(data,cn->prev->data);	
				strcpy(cn->prev->data,cn->data);
				strcpy(cn->data,data);
			}
		}
	}
	cn=head;
	for(i=0;i<x;i++)
	{
		printf("%s\n",cn->data);
		cn=cn->next;
	}
}