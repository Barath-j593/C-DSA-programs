#include<stdio.h>
#include<stdlib.h>
typedef struct list
{
 int bullet,dragon,title;
 struct list *next;
}ls;

void update(ls **head,int n)
{
 ls *temp=NULL;
 int b;
 for(int i=1;i<=n;i++)
   {
    if(*head==NULL)
    {
     temp=(ls *)malloc(sizeof(ls));
     temp->title=i;
     printf("Enter no of Bullets in title 1:");
     scanf("%d",&b);
     temp->bullet=b;
      printf("\nEnter no of Dragons in title 1:");
     scanf("%d",&b);
     temp->dragon=b;
     
     *head=temp;
    }
    else
    {
     temp->next=(ls *)malloc(sizeof(ls));
     temp=temp->next;
     temp->title=i;
      printf("\nEnter no of Bullets in title %d:",i);
     scanf("%d",&b);
     temp->bullet=b;
      printf("\nEnter no of Dragons in title %d:",i);
     scanf("%d",&b);
     temp->dragon=b;
     
    }
   }
   temp->next=NULL;	
}

void play(ls *head)
{
	ls *temp;
	int queue[100];
	int rear=0;
	int front=0;
	int b_count=0;
	int no_of_bullets=0;
	int no_of_dragon=0;
	int a;
	for(temp=head;temp!=NULL;temp=temp->next)
	{
		printf("\n----------Title %d-------\n",temp->title);
		for(int i=0;i<temp->bullet;i++)
		{
			b_count++;
			queue[rear++]=b_count;
			printf("\n Bullet B%d is enqueued",b_count);
			no_of_bullets++;
			
		}
		for(int i=0;i<temp->dragon;i++)
		{
			if(front==rear)
			{
					printf("\n---------Title %d summary---------",temp->title);
		printf("\nNo of Bullets remaining:%d",no_of_bullets);
				printf("\nThe player lost at title %d",temp->title);
				
				return;
			}
			a=queue[front++];
			printf("\n Bullet B%d is dequeued",a);
			no_of_bullets--;
		}
		printf("\n---------Title%d summary---------",temp->title);
		printf("\nNo of Bullets remaining:%d",no_of_bullets);
		// remaing other things mentioned in questioned
		
	}
	if(no_of_bullets)
	{
		printf("\nThe player won");
		return;
	}
	printf("\nThe game is Tie");
	
}

void main()
{
	ls *head=NULL;
	int n=5;  //u can get input as well if you want
	update(&head,n);
	//display(head);
	play(head);
	
}