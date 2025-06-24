#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	int num;
	struct node *head;
	struct node *tail;
};
struct node *num = (struct node*)malloc(sizeof(struct node));
struct node *A=num;
void nodeA(int num){
	A->num = num;
	A->tail = (struct node*)malloc(sizeof(struct node));
	A=A->tail;
};
main(){
	int no,a=0,b=1,sum=0;
	printf("print number of series- ");
	scanf("%d",&no);
	for(int i=0;i<no;i++)
	{
		nodeA(a);
		sum = a+b;
		a = b;
		b = sum;
	}
	struct node *A = num;
	for(int i =0;i<no;i++)
	{
		printf("%d ",A->num);
		A = A->tail;
	}
	
}
