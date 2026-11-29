//program to create a singly lilnked traversal with basic operations .
#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
void insert() {
    struct node *n, *t;
    int pos, i;
    n = malloc(sizeof(struct node));
    printf("Enter data and position: ");
    scanf("%d%d", &n->data, &pos);
    if (pos == 1) {
        n->next = head;
        head = n;
    } else {
        t = head;
        for (i = 1; i < pos - 1 && t != NULL; i++)
            t = t->next;
        if (t == NULL) {
            printf("Invalid position\n");
            free(n);
            return;
        }
        n->next = t->next;
        t->next = n;
    }
}
void delete() {
    struct node *t, *d;
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);
    if (head == NULL || pos < 1) {
        printf("Invalid position\n");
        return;
    }
    t = head;
    if (pos == 1) {
        head = head->next;
        free(t);
        return;
    }
    for (i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;
    if (t == NULL || t->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    d = t->next;
    t->next = d->next;
    free(d);
}
void display() {
    struct node *t = head;
    if (t == NULL) {
        printf("List is empty\n");
        return;
    }
    while (t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main() {
    int ch;
    do {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice");
        }
    } while (ch != 4);
    return 0;
}
