//program to create the depth first search traversal.

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void addEdge(struct node *adj[], int u, int v) {
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = v;
    newnode->next = adj[u];
    adj[u] = newnode;
}
void DFS(struct node *adj[], int v, int visited[]) {
    struct node *temp;
    visited[v] = 1;
    printf("%d ", v);
    temp = adj[v];
    while(temp != NULL) {
        if(!visited[temp->data])
            DFS(adj, temp->data, visited);

        temp = temp->next;
    }
}
int main() {
    struct node *adj[10] = {NULL};
    int visited[10] = {0};
    int n, e, u, v, start, i;
    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    for(i = 0; i < e; i++) {
        scanf("%d%d", &u, &v);
        addEdge(adj, u, v);
        addEdge(adj, v, u);
    }
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    printf("DFS Traversal: ");
    DFS(adj, start, visited);
    return 0;
}
