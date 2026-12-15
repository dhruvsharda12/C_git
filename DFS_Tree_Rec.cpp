#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct tree{
	int data;
	int inserted;
	struct tree* left;
	struct tree* right;
};
struct tree* root=(struct tree*)malloc(sizeof(struct tree));
struct tree* nn=root;
void insert(int data){
	if(nn->inserted==1){
		if(nn->data>data) nn=nn->left;
		else nn=nn->right;
		insert(data);
	}
	else{
		nn->data=data;
		nn->inserted=1;
		nn->left=(struct tree*)malloc(sizeof(struct tree));
		nn->right=(struct tree*)malloc(sizeof(struct tree));
		nn=root;
	}
}
void DFS(struct tree* cn=root)
{
	printf("%d\n",cn->data);
	if(cn->left->inserted==1)DFS(cn->left);
	if(cn->right->inserted==1)DFS(cn->right);
}
main()
{
	insert(100);
	insert(20);
	insert(140);
	insert(40);
	insert(350);
	insert(160);
	insert(10);
	insert(14);
	insert(732);
	insert(440);
	DFS();
}