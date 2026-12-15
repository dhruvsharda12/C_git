#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
	struct node* pre;
	char data;
	struct node* next;
};

struct node* head = (struct node*)malloc(sizeof(struct node));
struct node* nn = head;
struct node* cn1 = head;
void newnode(char data){
	nn->data = data;
	nn->next = (struct node*)malloc(sizeof(struct node));
	nn->next->pre = nn;
	nn=nn->next;
}
void hello(){
	struct node* cn2=nn->pre;
	printf("\n");
	while(cn1!=nn)
	{
		if(cn1->data!=cn2->data){
			printf("non palimdrome");
			break;
		}
		//printf("%c %c\n",cn1->data,cn2->data);
		cn1=cn1->next;
		cn2=cn2->pre;
	}
	if(cn1==nn)printf("palimdrome");
}
main(){
	char data;
	while(1)
	{
	data = getch();
	putch(data);
	if(data==13)break;
	if(data == 8)
	{
		if(nn!=head){
			nn=nn->pre;
			nn->data='\0';
			printf(" \b");
		}
		continue;
	}
	newnode(data);
	}
	hello();
}