#include<stdio.h>
#include<stdlib.h>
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
			free(tnext);
			return;
		}
	}
}

void insert_pos(ls **head,int pos,int data)
{
 ls *temp,*nn;
 int i;

 if(pos==1)
 {
 	nn=(ls *)malloc(sizeof(ls));
 	nn->data=data;
 	nn->next=(*head);
 	for(temp=(*head);temp->next!=*head;temp=temp->next);
 	temp->next=nn;
 	*head=nn;
 	return;
 }
 
 for(temp=*head,i=1;;temp=temp->next,i++)
 {
  if(i==pos-1)
  {
  	nn=(ls *)malloc(sizeof(ls));
  nn->next=temp->next;
  temp->next=nn;
  nn->data=data;
  return;
 }
  
  
 }
 
 
}


void insert_first(ls **head,int val)
{
 ls *nn;
 nn=(ls *)malloc(sizeof(ls));
 nn->next=*head;
 *head=nn;
 nn->data=val;
	
}
void insert_last(ls *head,int val)
{
 ls *temp,*nn;
 nn=(ls *)malloc(sizeof(ls));
 for(temp=head;temp->next!=NULL;temp=temp->next);
 temp->next=nn;
 nn->data=val;
 nn->next=NULL;
	
	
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

void del(ls *head,int pos)
{
 int i;
 ls *temp,*tnext;
 tnext=(ls *)malloc(sizeof(ls));
 temp=(ls *)malloc(sizeof(ls));
 for(temp=head,i=1;temp!=NULL;temp=temp->next,i++)
 {
  if(i==pos-1)
  {
  tnext=temp->next;
  // if(tnext->data==key)
  
   temp->next=tnext->next;
   break;
  }
 }
 free(tnext);
}
void del_first(ls **head)
{
  ls *temp;
  temp=*head;
  *head=temp->next;
  free(temp);
}
void del_last(ls *head)
{

   ls *temp,*tnext;
   for(temp=head;;temp=temp->next)
   {
    tnext=temp->next;
    if(tnext->next==NULL)
    {
      temp->next=NULL;
      free(tnext);
      break;
    }
   }

}

int search(ls *head,int key)
{
int i=1;
ls *temp;
  for(temp=head;temp!=NULL;temp=temp->next)
  {
    if(temp->data==key)
    {
        return i;
    }
    i++;
  }
  return -1;
}

int main()
{
   
   ls *head=NULL,*temp;
   int n=5,a;
   
   
   update(&head,5);
 
   display(head);
   printf("\nInserting at the middle");
   insert_pos(&head,6,80);
   display(head);
    // printf("\nInserting at the last");
  //insert_last(head,900);
   //display(head);
     //printf("\nInserting at the first");
   //insert_first(&head,777);
   //display(head);
    printf("\nDelete based on position");
   deleted(&head,1);
	//deleted(&head,6);
    display(head);
   /*del(head,3);
   display(head);
   printf("\nDelete at the first");
   del_first(&head);
   display(head);
    printf("\nDelete at the last");
   del_last(head);
   display(head);
   a=search(head,40);
   printf(" \n");
   if(a==-1)
   {
    printf("the element does not exist");

   }
   else
   {
    printf("the element found at position %d",a);
   }
*/
return 0;

}