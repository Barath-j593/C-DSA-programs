#include<stdio.h>
#define v 4
#define INF 99999









void floyd(int graph[][v]){
	int dist[v][v];
	
	for(int i=0;i<v;i++)
	for(int j=0;j<v;j++)
	dist[i][j]=graph[i][j];
	
	for(int k=0;k<v;k++)
	{
		for(int i=0;i<v;i++)
		{
			for(int j=0;j<v;j++)
			{
				if(dist[i][j]>dist[i][k]+dist[k][j])
				{
					dist[i][j]=dist[i][k]+dist[k][j];
				}
			}
		}
	}
	
	
	for(int i=0;i<v;i++)
	{
		for(int j=0;j<v;j++)
		{
			if(dist[i][j]==INF)
			printf("%7s","INF");
			else
			printf("%7d",dist[i][j]);
		}
		printf("\n");
	}
}






void main()
{

	
	int graph[v][v]={
	{0,5,INF,10},
	{INF,0,3,INF},
	{INF,INF,0,1},
	{INF,INF,INF,0}
	};
	floyd(graph);
	
}