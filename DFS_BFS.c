#include <stdio.h>
#include<stdbool.h>

#define MAX 100

typedef struct{
	int vertices;
	int matrix[MAX][MAX];
}graph;

int cycles=0;

void initgraph(graph *g,int vertices)
{
	g->vertices=vertices;
	for(int i=0;i<g->vertices;i++)
	{
		for(int j=0;j<g->vertices;j++)
		{
			g->matrix[i][j]=0;
		}
	}
}

void addedge(graph *g,int start,int end)
{
	g->matrix[start][end]=1;
	g->matrix[end][start]=1;
}

void dfs(graph *g,int startvertex,bool visited[],int parent)
{
	visited[startvertex]=true;
	printf("%d\t",startvertex);
	
	for(int i=0;i<g->vertices;i++)
	{
		if(g->matrix[startvertex][i])
		 {
		if(!visited[i])
		{
			dfs(g,i,visited,startvertex);
		}
		else if(i!=parent)
		{
			cycles++;
		}
		
	}
	}
}

void bfs(graph *g,int startvertex)
{
	bool visited[MAX]={false};
	int rear=0;
	int front=0;
	visited[startvertex]=true;
	int queue[MAX];
	queue[rear++]=startvertex;
	
	while(front<rear)
	{
		int cur=queue[front++];
		printf("%d\t",cur);
		
		for(int i=0;i<g->vertices;i++){
		if(g->matrix[cur][i] && !visited[i])
		{
			visited[i]=true;
			queue[rear++]=i;
			}	
		}
	}
}

void main()
{
	graph g;
	int vertices=5;
	
	bool visited[MAX]={false};
	
	initgraph(&g,vertices);
	
	addedge(&g,0,1);
	addedge(&g,0,2);
	addedge(&g,1,3);
	addedge(&g,1,4);
	addedge(&g, 0, 1);
addedge(&g, 0, 2);
addedge(&g, 1, 2); // ?? Creates a cycle: 0 - 1 - 2 - 0

addedge(&g, 1, 3);
addedge(&g, 3, 4);
addedge(&g, 4, 1); // ?? Creates a cycle: 1 - 3 - 4 - 1

	
	printf("DFS Traversal:\n");
	dfs(&g,3,visited,-1);
	printf("\n");
	printf("BFS Traversal:\n");
	bfs(&g,3);
	printf("\n Cycles:%d",cycles/2);
}