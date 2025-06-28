#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node *pre;
	int num;
	struct node *next;
};
struct node *head = (struct node*)malloc(sizeof(struct node));
struct node *nn = head;
struct node *cn = head;
void newnode(int num){
	nn->num=num;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->pre=nn;
	nn=nn->next;
}
main(){
	for(int i=0;i<10;i++)newnode(i);
	for(int i=0;i<10;i++){
		printf("%d ",cn->num);
		cn=cn->next	;
	}
	printf("\n");
	for(int i=0;i<10;i++){
		printf("%d ",cn->pre->num);
		cn=cn->pre;
		}
}