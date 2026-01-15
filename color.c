#include <stdio.h>
#include <stdbool.h>
#define V 4
int graph[V][V] = {
{0, 1, 0, 1},
{1, 0, 1, 0},
{0, 1, 0, 1},
{1, 0, 1, 0}
};
int color[V];
int parent[V];
int find(int x) {
if (parent[x] == -1)
return x;
return find(parent[x]);
}
void union_sets(int x, int y) {
int xroot = find(x);
int yroot = find(y);
if (xroot != yroot)
parent[xroot] = yroot;
}
bool isSafe(int v, int c) {
for (int i = 0; i < V; i++)
if (graph[v][i] && color[i] == c)
return false;
return true;
}
bool graphColoring(int m) {
for (int i = 0; i < V; i++) color[i] = 0;
for (int i = 0; i < V; i++) {
bool assigned = false;
for (int c = 1; c <= m; c++) {
if (isSafe(i, c)) {
color[i] = c;
assigned = true;
break;
}
}
if (!assigned) return false;
}
return true;
}
int main() {
for (int i = 0; i < V; i++) parent[i] = -1;
int m = 3; // 3 services
if (graphColoring(m)) {
printf("Color Assignment:\n");
for (int i = 0; i < V; i++) {
printf("Vertex %d -> Service %d\n", i, color[i]);
}
printf("\nService Groups (Union):\n");
for (int i = 0; i < V; i++) {
for (int j = i + 1; j < V; j++) {
if (color[i] == color[j]) union_sets(i, j);
}
}
for (int c = 1; c <= m; c++) {
printf("Service %d: { ", c);
for (int i = 0; i < V; i++) {
if (color[i] == c)
printf("%d ", i);
}
printf("}\n");
}
} else {
printf("Color Assignment Failed:\n");
printf("Graph cannot be colored with 3 colors without conflicts.\n");
}
return 0;
}

