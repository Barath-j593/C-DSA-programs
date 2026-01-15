#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int src, dest, weight;
};

int parent[100];

// Find operation for Union-Find
int find(int i) {
    if (parent[i] == -1)
        return i;
    return find(parent[i]);
}

// Union operation for Union-Find
void union_sets(int x, int y) {
    int xset = find(x);
    int yset = find(y);
    parent[xset] = yset;
}

// Compare function for qsort
int compare(const void* a, const void* b) {
    struct Edge* a1 = (struct Edge*)a;
    struct Edge* b1 = (struct Edge*)b;
    return a1->weight - b1->weight;
}

// Kruskal's algorithm implementation
void kruskal(struct Edge edges[], int V, int E) {
    int i, count = 0, cost = 0;

    // Initialize parent array
    for (i = 0; i < V; i++)
        parent[i] = -1;

    // Sort edges by weight
    qsort(edges, E, sizeof(edges[0]), compare);

    printf("\nMST Output:\n");
    for (i = 0; i < E && count < V - 1; i++) {
        int u = find(edges[i].src);
        int v = find(edges[i].dest);

        if (u != v) {
            printf("(%d, %d) - %d\n", edges[i].src + 1, edges[i].dest + 1, edges[i].weight);
            union_sets(u, v);
            cost += edges[i].weight;
            count++;
        }
    }

    if (count == V - 1)
        printf("Total Cost: %d\n", cost);
    else
        printf("Graph is disconnected. MST not possible.\n");
}

// Convert adjacency matrix to edge list
int convertAdjMatrixToEdgeList(int adjMatrix[100][100], struct Edge edges[], int V) {
    int E = 0;  // Count of edges
    for (int i = 0; i < V; i++) {
        for (int j = i + 1; j < V; j++) {
            if (adjMatrix[i][j] != 0) { // Only consider non-zero values (edges)
                edges[E].src = i;
                edges[E].dest = j;
                edges[E].weight = adjMatrix[i][j];
                E++;
            }
        }
    }
    return E;
}

// Main function with user input for adjacency matrix
int main() {
    int V, E;

    // Input number of vertices
    printf("Enter number of junction boxes (vertices): ");
    scanf("%d", &V);

    // Adjacency matrix initialization
    int adjMatrix[100][100];

    // Input the adjacency matrix
    printf("Enter the adjacency matrix (0 for no connection, non-zero for edge weight):\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            scanf("%d", &adjMatrix[i][j]);
        }
    }

    // Convert adjacency matrix to edge list
    struct Edge edges[100];
    E = convertAdjMatrixToEdgeList(adjMatrix, edges, V);

    // Apply Kruskal's algorithm on the edge list
    kruskal(edges, V, E);

    return 0;
}
