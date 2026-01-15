#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int u, v, weight;
} Edge;

Edge edges[MAX];
int parent[MAX];
int n, e;  // n = number of vertices, e = number of edges

// Find the root of the set
int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

// Union of two sets
void union_sets(int a, int b) {
    int root_a = find(a);
    int root_b = find(b);
    parent[root_a] = root_b;
}

// Compare function for qsort
int cmp(const void *a, const void *b) {
    return ((Edge *)a)->weight - ((Edge *)b)->weight;
}

void kruskal() {
    int i, count = 0, total_weight = 0;

    // Initialize disjoint sets
    for (i = 0; i < n; i++)
        parent[i] = i;

    // Sort edges by weight
    qsort(edges, e, sizeof(Edge), cmp);

    printf("Edges in MST:\n");

    for (i = 0; i < e && count < n - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].weight;

        if (find(u) != find(v)) {
            printf("%d -- %d (weight: %d)\n", u, v, w);
            union_sets(u, v);
            total_weight += w;
            count++;
        }
    }

    printf("Total weight of MST: %d\n", total_weight);
}

int main() {
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &e);

    printf("Enter %d edges (u v weight):\n", e);
    for (int i = 0; i < e; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].weight);
    }

    kruskal();

    return 0;
}
