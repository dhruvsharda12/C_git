#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	int inserted=0;
	struct node *left;
	struct node *right;
	struct node *parent;
	int marked=0;
};
struct node* root=NULL;
struct node* cnode;
void newnode(int data){
	if(root==NULL){
		root=(struct node*)malloc(sizeof(struct node));
		root->inserted=0;
		root->marked=0;
		cnode=root;
	}
	if(cnode->inserted){
		if(data<cnode->data) cnode=cnode->left;
		else cnode=cnode->right;
		newnode(data);
	}
	else{
		cnode->data=data;
		cnode->inserted=1;
		cnode->left=(struct node*)malloc(sizeof(struct node));
		cnode->right=(struct node*)malloc(sizeof(struct node));
		cnode->left->inserted=0;
		cnode->right->inserted=0;
		cnode->left->marked=0;
		cnode->right->marked=0;
		cnode->right->parent=cnode;
		cnode->left->parent=cnode;
		cnode=root;
	}
}
void inorder(){
	printf("\nthe element are in inorder\n");
	struct node *snode=root;
	int dm=root->marked;
	int end=0;
	while(end<4){
		if(snode==root) end++;
		if(snode->left->inserted && snode->left->marked==dm) snode=snode->left;
		else{
			if(snode->marked==dm){
				printf("%d\n",snode->data);
				snode->marked=!dm;
			}
			else if(snode->right->inserted && snode->right->marked==dm) snode=snode->right;
			else snode=snode->parent;
		}
	}
}
void preorder(){
	printf("\nthe element are in preorder\n");
	struct node *snode=root;
	int end=0;
	int dm=root->marked;
	while(end<4){
		if(snode==root) end++;
		if(snode->marked==dm){
			printf("%d\n",snode->data);
			snode->marked=!dm;
		}
		if(snode->left->marked==dm && snode->left->inserted) snode=snode->left;
		else if(snode->right->marked==dm && snode->right->inserted) snode=snode->right;
		else snode=snode->parent;
	}
}
void postorder(){
	printf("\nthe element are in postorder\n");
	struct node *snode=root;
	int dm=root->marked;
	int end=0;
	while(end<4){
		if(snode==root) end++;
		if(snode->left->inserted && snode->left->marked==dm) snode=snode->left;
		else if(snode->right->inserted && snode->right->marked==dm) snode=snode->right;
		else{
			if(snode->marked==dm){
				printf("%d\n",snode->data);
				snode->marked=!dm;
			}
			else snode=snode->parent;
		}
	}
}
main(){
	for(int i=0;i<10;i++){
		int f=rand()%100;
		newnode(f);
		printf("%d\n",f);
	}
	printf("\n");
	inorder();
	preorder();
	postorder();
}