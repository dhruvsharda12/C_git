#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node *pre;
	int num;
	int index;
	struct node *next;
};
struct node *head = (struct node*)malloc(sizeof(struct node));
struct node *nn = head;
struct node *cn = head;
struct node *fn = head;
void newnode(int num){
	if(head==nn) nn->index=0;
	nn->num=num;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->pre=nn;
	nn->next->index=(nn->index)+1;
	nn=nn->next;
}
int data(int index){
	if(cn->index==index)return cn->num;
	else if(cn->index<index){
		cn=cn->next;
		return data(index);
	}
	else{
		cn=cn->pre;
		return data(index);
	}
}
main(){
	for(int i=0;i<10;i++){
		if(i ==0 or i==1)newnode(i);
		else newnode((data(i-1))+(data(i-2)));
	}
	for(int i=0;i<10;i++){
		printf("%d ",fn->num);
		fn=fn->next;
	}
}