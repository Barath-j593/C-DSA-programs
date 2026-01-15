#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data,pow;
	struct node *next;
}ls;

ls *create(ls *head,int n)
{
	ls *temp=NULL;
	for(int i=n;i>=0;i--)
	{
		if(head==NULL)
		{
			temp=(ls *)malloc(sizeof(ls));
			temp->next=NULL;
			printf("Enter the cofficiet of X^%d",i);
			temp->pow=i;
			scanf("%d",&temp->data);
			head=temp;
		}
		else{
			temp->next=(ls *)malloc(sizeof(ls));
			temp=temp->next;
			printf("Enter the cofficiet of X^%d",i);
			temp->pow=i;
			scanf("%d",&temp->data);
			
		}
	}
	temp->next=NULL;
	return(head);
}



void insert(ls **head,int d,int n)
{
	ls *temp=NULL;
	for(int i=1;i<=d;i++)
	{
		temp=(ls *)malloc(sizeof(ls));
		temp->pow=n+i;
		temp->data=0;
		temp->next=(*head);
		*head=temp;
	}
}



ls *add(ls *h1,ls *h2)
{
	ls *t1,*t2,*temp;
	ls *res=NULL;

	for(t1=h1,t2=h2;t1!=NULL;t1=t1->next,t2=t2->next)
	{
		if(res==NULL)
		{
			temp=(ls *)malloc(sizeof(ls));
			temp->next=NULL;
			temp->pow=t2->pow;
			temp->data=t1->data+t2->data;
			res=temp;
		
		}
		else
		{
			temp->next=(ls *)malloc(sizeof(ls));
			temp=temp->next;
			temp->pow=t2->pow;
			temp->data=t1->data+t2->data;
		}
	}
	temp->next=NULL;
	return(res);
}

void display(ls *h1)
{
	ls *temp;
	for(temp=h1;temp!=NULL;temp=temp->next)
	{
		printf("%dX^%d+",temp->data,temp->pow);
	}
}

void main()
{
ls *head=NULL,*head1,*head2;
int n,m,d;
printf("enter number of elements in equation 1:");
scanf("%d",&n);
head1=create(head,n);
printf("enter number of elements in equation 2:");
scanf("%d",&m);
head2=create(head,m);
printf("\nexpression 1");
display(head1);
printf("\nexpression 2");
display(head2);
if(n>m)
{
	d=n-m;
	insert(&head2,d,m);
}
else if(m>n)
{
	d=m-n;
	insert(&head1,d,n);
}


ls *result;
result=add(head1,head2);
printf("\nresultant expression");
display(result);
}