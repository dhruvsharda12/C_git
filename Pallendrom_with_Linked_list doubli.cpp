#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	char data;
	struct node* prev;
	struct node* next;
};
struct node* head=(struct node*)malloc(sizeof(struct node));
struct node* nn=head;
struct node* cn=head;
void newnode(char data)
{
	nn->data=data;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->prev=nn;
	nn=nn->next;
}
main()
{
	char inp;
	printf("enter the string-");
	while(1){
		inp=getch();
		putch(inp);
		if(inp==8)
		{
			if(nn!=head)
				nn=nn->prev;
				nn->data='\0';
				printf(" \b");
			continue;
		}
		else if(inp==13) break;
		newnode(inp);
	}
	printf("\n");
	nn=nn->prev;
	while(cn!=nn)
	{
		if(cn->data!=nn->data){
			printf("Non-Pallendrome");
			break;
		}
		cn=cn->next;
		nn=nn->prev;
	}
	if(cn==nn) printf("Pallendrome");
}