#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	struct node* pre;
	char name;
	struct node* next;
};
struct node* head = (struct node*)malloc(sizeof(struct node));
struct node* nn = head;
struct node* cn = head;
void newnode()