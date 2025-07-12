#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct tree
{
	int data;
	int inserted;
	struct tree* left;
	struct tree* right;
};
struct tree* root=(struct tree*)malloc(sizeof(struct tree));
struct tree* nn=root;
int b;
void insert(int data)
{
	if(nn->inserted==1)
	{
		if(nn->data>data) nn=nn->left;
		else nn=nn->right;
		insert(data);
	}
	else
	{
		nn->data=data;
		nn->inserted=1;
		nn->left=(struct tree*)malloc(sizeof(struct tree));
		nn->right=(struct tree*)malloc(sizeof(struct tree));
		nn=root;
	}
}
void DFS(struct tree* cn=root,int z=0)
{
	if(b==-1)return;
	if(cn==nn)
	{
		printf("enter the no. to check-");
		scanf("%d",&b);
		printf("%d ",cn->data);
	}
	else if(z==1)printf(" left-> %d",cn->data);
	else if(z==2)printf(" right-> %d",cn->data);
	if(b == (cn->data)) 
	{
		b=-1;return;
	}
	if(cn->left->inserted==1) DFS(cn->left,z=1);
	if(cn->right->inserted==1) DFS(cn->right,z=2);
	
}
main()
{
	int a,b;
	while(1)
	{
		scanf("%d",&a);
		if(a==0)break;
		insert(a);
	}
	DFS();
}