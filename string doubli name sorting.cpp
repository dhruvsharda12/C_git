#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node* pre;
	char name[20];
	struct node* next;
};
struct node* head = (struct node*)malloc(sizeof(struct node));
struct node* nn = head;
struct node* cn = head;
void newnode(char name[20]){
	nn->name[20] = name[20];
	nn->next = (struct node*)malloc(sizeof(struct node));
	nn->next->pre = nn;
	nn = nn->next;
}
void compare(){	
}
main(){
	int a = 0;
	while(1)
	{
		int b=0;
		char name[20];
		gets(name);
		for(int i=0;i<3;i++)
		{
			if(name[i]=="end"[i])b++;
		}	
		if(b==3)break;
		a++;
		newnode(name);
	}
	for(int i =0;i<a;i++){
		printf("%s",cn->name);
		cn=cn->next;
	}
}