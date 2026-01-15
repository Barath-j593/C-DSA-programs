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

void insert_pos(ls *head,int pos,int data)
{
 ls *temp,*nn;
 int i;
 temp=(ls *)malloc(sizeof(ls));
 nn=(ls *)malloc(sizeof(ls));
 for(temp=head,i=1;;temp=temp->next,i++)
 {
  if(i==pos-1)
  {
  nn->next=temp->next;
  temp->next=nn;
  nn->data=data;
  break;
 }
  
  
 }
	

}
void insert_first(ls **head,int val)
{
 ls *nn,*temp;
 nn=(ls *)malloc(sizeof(ls));
  for(temp=*head;temp->next!=*head;temp=temp->next);
 nn->next=*head;
 *head=nn;
 nn->data=val;
 temp->next=*head;

	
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
	
 ls *temp;
 printf("\n");
 int c;
  for(temp=head,c=0;c!=2;temp=temp->next)
   {
    printf("\n%d",temp->data);
    if(temp->next==head)
    c++;
   }
   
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

void main()
{
   
   ls *head=NULL,*temp;
   int n=5,a;
   
   
   update(&head,5);
 
   display(head);
   insert_pos(head,3,80);
   display(head);
  insert_last(head,900);

   display(head);
   insert_first(&head,777);
   display(head);
   del(head,3);
   display(head);
   del_first(&head);
   display(head);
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



}
