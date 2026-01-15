#include<stdio.h>
#include<stdlib.h>

typedef struct queue
{
    int data;
    struct queue *link;
    
}queue;

void create(queue **front,queue **rear)
{
    queue *temp;
    int n;
    printf("Enter the number of element in the queue");
    scanf("%d",&n);
    for (int i = 0; i< n; i++)
    {
        if (*front==NULL)
        {
        	
            temp=(queue*)malloc(sizeof(queue));
          
            *front=temp;
        }
        else
        {
        	
            temp->link=(queue*)malloc(sizeof(queue));
            temp=temp->link;
        }
        printf("\n Enter the value");
        scanf("%d",&(temp->data));        
    }
    *rear=temp;
    (*rear)->link=NULL;


}

void display(queue*front)
{
    queue *temp;
    for(temp=front;temp!=NULL;temp=temp->link)
    {
        printf("\n%d",temp->data);
    }
}

void enqueue(queue **rear)
{
	queue *temp;
	temp=(queue*)malloc(sizeof(queue));
	printf("\nEnter the data to enqueue");
	scanf("%d",&(temp->data));
	(*rear)->link=temp;
	*rear=temp;
	(*rear)->link=NULL;
	printf("\nEnqueued Successfully");
}

void dequeue(queue **front)
{
	queue *temp=*front;
	*front=temp->link;
	free(temp);
	printf("\nDequeued successfully");
}














void main(){
    queue *front,*rear;
    front=NULL;
    rear=NULL;
    create(&front,&rear);
    display(front);
    enqueue(&rear);
	dequeue(&front);
	display(front);
}
