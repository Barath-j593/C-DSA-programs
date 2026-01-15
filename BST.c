#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node *right,*left;
	
}ls;

typedef struct list{
	int data;
	struct list *prev,*next;
}ll;

void insertlist(ll **head,ll **tail,int data)
{
	if((*head)==NULL)
		{
			*head=(ll *)malloc(sizeof(ll));
			(*head)->data=data;
			(*head)->prev=NULL;
			(*tail)=*head;
		}
	else
	{
		(*tail)->next=(ll *)malloc(sizeof(ll));
		(*tail)->next->prev=*tail;
		(*tail)=(*tail)->next;
		(*tail)->data=data;
		(*tail)->next=NULL;
	}
		
}

int height(ls *root)
{
	if(root==NULL)
	{
	return -1;
}
	int leftheight=height(root->left);
	int rightheight=height(root->right);
	return 1+(leftheight>rightheight?leftheight:rightheight);
}

int balancefactor(ls *root)
{
	if(root==NULL)
	return 0;
	return height(root->left)-height(root->right);
}

ls *create(int data)
{
	ls *nn=(ls *)malloc(sizeof(ls));
	nn->data=data;
	nn->left=NULL;
	nn->right=NULL;
	return nn;
}

ls *insert(ls *root,int data)
{
	if(root==NULL)
	{
	return create(data);
}
	else if(data>root->data)
	{
		root->right=insert(root->right,data);
	}
	else if(data<root->data)
	{
		root->left=insert(root->left,data);
	}
	
	return root;
}

ls *suc(ls *node)
{
	
	ls *cur=node->right;
	while(cur && cur->left!=NULL)
	cur=cur->left;
	return cur;
}

ls *del(ls *root,int data)
{
	if(data<root->data)
	root->left=del(root->left,data);
	else if(data>root->data)
	root->right=del(root->right,data);
	else
	{
		if(root->left==NULL)
		{
			ls *temp=root->right;
			free(root);
			return temp;
		}
		else if(root->right==NULL)
		{
			ls *temp=root->left;
			free(root);
			return temp;
		}
		
		ls *temp=suc(root);
		root->data=temp->data;
		root->right=del(root->right,temp->data);
	}
	return root;
}

void inorder(ls *root,ll **head,ll **tail)
{

	if(root!=NULL)
	{
	if(root->left==NULL && root->right==NULL)
	{
		insertlist(head,tail,root->data);
	}
		inorder(root->left,head,tail);
		printf("%d\t",root->data);
		inorder(root->right,head,tail);
	}
}

void main()
{
	ls *root=NULL;
	ll *head=NULL,*tail=NULL,*temp;
		int a,data;

	
int elements[]={50,30,20,40,70,60,80};
int n=sizeof(elements)/sizeof(elements[0]);
for(int i=0;i<n;i++)
{
	root=insert(root,elements[i]);
}
	printf("%d",root->data);
	
	a=balancefactor(root);
	printf("\n Height %d",a);
	root=del(root,50);
	printf("\n%d",root->data);
	
}
