#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	char string;
	struct node *next;
};
struct node *head = (struct node*)malloc(sizeof(struct node));
struct node *nn = head;
struct node *cn = head;
void newnode(int string){
	nn->string=string;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn=nn->next;
}
main(){
	int k=0;
	while(1){
		char a= getch();
		if(a==13)break;
		newnode(putch(a));
		k++;
	}
	printf("\n");
	for(int i=0;i<k;i++){
		printf("%c",cn->string);
		cn=cn->next;
	}
}