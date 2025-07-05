#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node *pre;
	char name;
	struct node *next;
};
struct node *head=(struct node*)malloc(sizeof(struct node));
struct node *nn=head;
struct node *cn=head;
void newnode(char name){
	nn->name=name;
	nn->next=(struct node*)malloc(sizeof(struct node));
	nn->next->pre=nn;
	nn=nn->next;
}
main(){
	
		char *name;
		name = (char*)malloc(0);
		int k=0;
		while(1){
			k++;
			name = (char*)realloc(name,k*sizeof(char));
			name[k-1]=getch();
			if(name[k-1]==13){
				k--;
				break;
			}
			putch(name[k-1]);
			newnode(name[k-1]);
			}
		printf("\n");
		for(int i=0;i<k;i++){
			printf("%c",cn->name);
			cn=cn->next;
		}
}