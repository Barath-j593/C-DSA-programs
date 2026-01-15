#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    int height;
    struct node *left;
    struct node *right;
}nn;
nn *newnode(int key)
{
    nn *node=(nn *)malloc(sizeof(nn));
    node->data=key;
    node->left=NULL;
    node->right=NULL;
    node->height=1;
    return node;
}
int height(nn *node)
{
    if (node==NULL)
    {
        return 0;
    }
    else 
    {
        return node->height;
    }
}
int balancefactor(nn *node)
{
    if(node==NULL)
    {
        return 0;
    }
    else
    {
        return height(node->left)-height(node->right);
    }
}

void updateheight(nn *node)
{
    node->height = 1 + (height(node->left) > height(node->right) ? height(node->left) : height(node->right)); 
    
}

nn *rotateright(nn *y)
{
    nn *x=y->left;
    nn *t2=x->right;
    x->right=y;
    y->left=t2;
    updateheight(y);
    updateheight(x);
    return x;
}
nn *rotateleft(nn *y)
{
    nn *x=y->right;
    nn *t2=x->left;
    x->left=y;
    y->right=t2;
    updateheight(y);
    updateheight(x);
    return x;
}
nn *insert(nn *node,int key)
{
    if(node==NULL)
    {
        return newnode(key);
    }
    else if(key<node->data)
    {
        node->left=insert(node->left,key);
    }
    else
    {
        node->right=insert(node->right,key);
    }
    updateheight(node);
    int balance=balancefactor(node);
    if(balance > 1 && key < node->left->data)
    {
        return rotateright(node);
    }
    if(balance > 1 && key > node->left->data)
    {
        node->left=rotateleft(node->left);
        return rotateright(node);
    }
    if(balance < -1 && key > node->right->data)
    {
        return rotateleft(node);
    }
    
    if(balance < -1 && key < node->right->data)
    {
        node->right=rotateright(node->right);
        return rotateleft(node);
    }
    return node;
}
void inorder(nn *node)
{ 
    if(node)
    {
    inorder(node->left);
    printf("%d ",node->data);
    inorder(node->right);
    }
}
void testcase(int a,int b,int c)
{
    nn *root=NULL;
    root=insert(root,a);
    root=insert(root,b);
    root=insert(root,c);

    printf("inorder after balancing: ");
    inorder(root);
    printf("\n");
    
}
int main()
{
    printf("LL case:\n");
    testcase(30,20,10);
    printf("RR case:\n");
    testcase(10,20,30);
    printf("LR case:\n");
    testcase(30,10,20);
    printf("RL case:\n");
    testcase(10,30,20);
    testcase(20,10,30);
    return 0;
    
}