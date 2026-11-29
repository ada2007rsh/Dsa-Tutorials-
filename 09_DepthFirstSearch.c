//program to create the depth first search traversal.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int data) {
    struct Node *n = malloc(sizeof(struct Node));

    if (n == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    n->data = data;
    n->next = NULL;
    return n;
}

void addEdge(struct Node *adj[], int src, int dest) {
    struct Node *n = createNode(dest);
    n->next = adj[src];
    adj[src] = n;
}

void DFS(struct Node *adj[], int v, int visited[], int vertexCount) {
    struct Node *temp;

    if (v < 0 || v >= vertexCount)
        return;

    visited[v] = 1;
    printf("%d ", v);

    temp = adj[v];

    while (temp != NULL) {
        if (temp->data >= 0 && temp->data < vertexCount &&
            !visited[temp->data])
            DFS(adj, temp->data, visited, vertexCount);

        temp = temp->next;
    }
}

int main() {
    struct Node **adj;
    int *visited;
    int v, e, src, dest, start;

    printf("Enter number of vertices: ");
    if (scanf("%d", &v) != 1 || v <= 0) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter number of edges: ");
    if (scanf("%d", &e) != 1 || e < 0) {
        printf("Invalid number of edges.\n");
        return 1;
    }

    adj = calloc((size_t)v, sizeof(struct Node *));
    visited = calloc((size_t)v, sizeof(int));

    if (adj == NULL || visited == NULL) {
        printf("Memory allocation failed.\n");
        free(adj);
        free(visited);
        return 1;
    }

    printf("Enter the edges:\n");

    for (int i = 0; i < e; i++) {
        if (scanf("%d%d", &src, &dest) != 2 ||
            src < 0 || src >= v || dest < 0 || dest >= v) {
            printf("Invalid edge.\n");
            free(adj);
            free(visited);
            return 1;
        }

        addEdge(adj, src, dest);
        addEdge(adj, dest, src);
    }

    printf("Enter starting vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= v) {
        printf("Invalid starting vertex.\n");
        free(adj);
        free(visited);
        return 1;
    }

    printf("DFS Traversal: ");
    DFS(adj, start, visited, v);

    free(visited);
    for (int i = 0; i < v; i++) {
        struct Node *temp = adj[i];

        while (temp != NULL) {
            struct Node *next = temp->next;
            free(temp);
            temp = next;
        }
    }
    free(adj);

    return 0;
}