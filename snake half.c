#include<stdio.h>
#include<stdlib.h>
#include<time.h>

typedef struct node{
	int pos;
	struct node *next,*prev;
}ls;

typedef struct snake{
	int start,end;
}snake;

typedef struct ladder{
	int start,end;
}ladder;

void create(ls **head);
{
	ls *temp;
	for(i=1;i<=100;i++)
	{
		if(*head==NULL){
			temp=(ls *)malloc(sizeof(ls));
			temp->pos=i;
			temp->prev=NULL;
			*head=temp
		}
		else{
			temp->next=(ls *)malloc(sizeof(ls));
			temp->next->prev=temp;
			temp=temp->next;
			temp->pos=i;
		}
	}
	temp->next=NULL;
}


int roll(){
	srand(time(NULL));
	int a=(rand()%6)+1;
	return a;
}

void play(ls **temp,char c){
	int dice=roll();
	sanke sankes={{88,20},{40,10}};
	ladder ladders={{}
	}
	printf("Player %c got %d",c,dice);
	
	if((*temp)->pos+dice>100)
	{
		printf("pos of the player exceeds\nTRy next time");
		printf("PLayer %c at pos %d",c,(*temp)->pos);
		return;
	}
	for(i=0;i<dice;i++)
	{
		temp=temp->next;
	}
	
}
