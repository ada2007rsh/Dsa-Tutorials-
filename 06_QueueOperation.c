//program to know about the queue operation.
#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void enqueue()
{
    int x;
    if(rear == MAX-1)
        printf("Queue Overflow");
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);

        if(front == -1)
            front = 0;

        q[++rear] = x;
    }
}

void dequeue()
{
    if(front == -1)
        printf("Queue Underflow");
    else
    {
        printf("Deleted: %d", q[front]);

        if(front == rear)
            front = rear = -1;
        else
            front++;
    }
}

void display()
{
    int i;
    if(front == -1)
        printf("Queue is empty");
    else
    {
        for(i = front; i <= rear; i++)
            printf("%d ", q[i]);
    }
}

int main()
{
    int ch;

    do {
        printf("\n1.Enqueue\n2.Dequeue\n3.Peek");
        printf("\n4.Display\n5.Is Empty\n6.Is Full\n7.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;

            case 2: dequeue(); break;

            case 3:
                if(front == -1)
                    printf("Queue is empty");
                else
                    printf("Front: %d", q[front]);
                break;

            case 4: display(); break;

            case 5:
                if(front == -1)
                    printf("Queue is empty");
                else
                    printf("Queue is not empty");
                break;

            case 6:
                if(rear == MAX-1)
                    printf("Queue is full");
                else
                    printf("Queue is not full");
                break;

            case 7: printf("Exit"); break;

            default: printf("Invalid choice");
        }

    } while(ch != 7);

    return 0;
}
