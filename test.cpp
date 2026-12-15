#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	int a=0;
	int b=1;
	struct node *tail;
};
struct node *head = (struct node*)malloc(sizeof(struct node));
struct node *A=head;
void nodeA(int a,int b){
	A->a=a;
	A->b=b;
	A->tail=(struct node*)malloc(sizeof(struct node));
	A= A->a + A->b;
	A->a=b;
	A->b=A;
}
main(){
	for(int i =0;i<10;i++){
		nodeA(0,1);
	}
}