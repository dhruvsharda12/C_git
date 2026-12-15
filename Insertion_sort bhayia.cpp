#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node* next;
	struct node* prev;
};
struct node* head=(struct node*)malloc(sizeof(struct node));
struct node* nn=head;
struct node* cn=head;
void newnode(int data)
{
	nn->data=data;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->data=NULL;
	nn->next->prev=nn;
	nn=nn->next;
}
void sort(){
	cn=head->next;
	struct node* i;
	while(cn->data!=NULL)
	{
		if(cn->data<cn->prev->data){
			i=cn;
			while(i!=head and (i->prev->data)>(i->data)){
				i->data=(i->prev->data)+(i->data);
				i->prev->data=(i->data)-(i->prev->data);
				i->data=(i->data)-(i->prev->data);
				i=i->prev;
			}
		}
		cn=cn->next;
	}
	cn=head;
}
main()
{
	int x,data;
	printf("enter the number of inputs-");
	scanf("%d",&x);
	for(int i=0;i<x;i++)
	{
		printf("enter the value number %d-",i+1);
		scanf("%d",&data);
		newnode(data);
	}
	sort();
	for(int i=0;i<x;i++)
	{
		printf("%d\n",cn->data);
		cn=cn->next;
	}
}