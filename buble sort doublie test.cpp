#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
	struct node* pre;
	int data;
	struct node* next;
};

struct node* head = (struct node*)malloc(sizeof(struct node));
struct node* nn = head;

// Function to create a new node and link it
void newnode(int data){
	nn->data = data;
	nn->next = (struct node*)malloc(sizeof(struct node));
	nn->next->pre = nn;
	nn=nn->next;
	nn->next = NULL; // ensure end of list
}

// Corrected send function
int send(struct node *cn){
	if(cn == nn || cn == NULL || cn->next == NULL || cn->pre == NULL) return 0;

	if(cn->data <= cn->next->data && cn->data > cn->pre->data) {
		cn = cn->next;
		return cn->pre->data;
	}
	else {
		cn->pre->data = cn->data + cn->next->data;
		cn->next->data = cn->pre->data - cn->next->data;
		cn->pre->data = cn->pre->data - cn->next->data;
	}

	return send(cn->next); // recursive call with next node
}

main(){
	int data, j = 0;
	while(1){
		scanf("%d", &data);
		if(data == -1) break;
		j++;
		newnode(data);
	}
	
	struct node* temp = head;
	while(temp != NULL && temp->next != NULL && temp->pre != NULL){
		printf("%d ", send(temp));
		temp = temp->next;
	}
}
