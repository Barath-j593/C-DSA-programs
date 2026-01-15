#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define k 5


typedef struct list
{
 int data;
 struct list *next;
}ls;
void update(ls **head,int n)
{
 ls *temp=NULL;
 for(int i=0;i<n;i++)
   {
    if(*head==NULL)
    {
     temp=(ls *)malloc(sizeof(ls));
     temp->data=(i+1)*10;
     *head=temp;
    }
    else
    {
     temp->next=(ls *)malloc(sizeof(ls));
     temp=temp->next;
     temp->data=(i+1)*10;
     
    }
   }
   temp->next=*head;
   
   //return(*head);
	
}

void deleted(ls **head,int pos)
{
	ls *t1,*t2,*temp=*head;
	ls *tnext;
	if(temp!=NULL && pos == 1)
	{
		for(temp=*head;temp->next!=*head;temp=temp->next);
		temp->next=(*head)->next;
		printf("\nDeleted %d",(*head)->data);
		free(*head);
		*head=temp->next;
		return;
	}
	int i=1;
	for(temp=(*head);temp!=NULL;i++,temp=temp->next){
		
		tnext=temp->next;
		if(i==pos-1)
		{
			temp->next=tnext->next;
			printf("\nDeleted %d",tnext->data);
			free(tnext);
			return;
		}
	}
}


int count(ls *head)
{
	int count=0;
	ls *temp=head;
	do{
		count++;
		temp=temp->next;
	}while(temp!=head);
	return count;
}

void play(ls *head)
{
	srand(time(NULL));
	while(count(head)!=1)
	{
		int total=count(head);
		int step=rand()%total+1;
		deleted(&head,step);
	}
	printf("\n%d",head->data);
}
void display(ls *head)
{
	
 ls *temp=head;
 printf("\n");
  do{
  
    printf("%d\t",temp->data);
    temp=temp->next;
   }while(temp!=head);
   return;
}

void main()
{
	ls *head=NULL;
	update(&head,k);
	display(head);
	int a=count(head);
	//printf("%d",a);
	play(head);
	
}