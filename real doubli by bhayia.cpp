#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node* prev;
	int data;
	struct node* next;
};
struct node* first=(struct node*)malloc(sizeof(struct node));
struct node* nn=first;
struct node* cn=first;
void newnode(int data)
{
	nn->data=data;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->prev=nn;
	nn=nn->next;
}
main()
{
	for(int i=0;i<10;i++){
		newnode((i+1)*3);			
	}
	for(int i=0;i<10;i++)
	{
		printf("%d\n",cn->data);
		cn=cn->next;
	}
	for(int i=0;i<10;i++){
		cn=cn->prev;
		printf("%d\n",cn->data);
	}
}