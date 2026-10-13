//program to know about the queue operation

#include <stdio.h>
#define MAX 5

int queue[MAX], front = -1, rear = -1;

// Function to check whether the queue is empty
int isEmpty()
{
    return front == -1;
}

// Function to check whether the queue is full
int isFull()
{
    return rear == MAX - 1;
}

// Function to insert an element into the queue
void enqueue()
{
    int value;

    // Check whether the queue is full
    if (isFull())
    {
        printf("Queue Overflow! Insertion not possible.\n");
    }
    else
    {
        printf("Enter the value to insert: ");
        scanf("%d", &value);

        // Initialize front for the first element
        if (isEmpty())
            front = 0;

        // Insert the element at the rear
        rear++;
        queue[rear] = value;

        printf("Element inserted successfully.\n");
    }
}

// Function to delete an element from the queue
void dequeue()
{
    // Check whether the queue is empty
    if (isEmpty())
    {
        printf("Queue Underflow! Deletion not possible.\n");
    }
    else
    {
        // Display the deleted element
        printf("Deleted element: %d\n", queue[front]);

        // Reset the queue if the last element is removed
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            // Move front to the next element
            front++;
        }
    }
}

// Function to display the front element
void peek()
{
    if (isEmpty())
        printf("Queue is empty.\n");
    else
        printf("Front element: %d\n", queue[front]);
}

// Function to display all queue elements
void display()
{
    int i;

    if (isEmpty())
    {
        printf("Queue is empty.\n");
    }
    else
    {
        printf("Queue elements are:\n");

        // Display elements from front to rear
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);

        printf("\n");
    }
}

int main()
{
    int choice;

    // Display the menu until Exit is selected
    while (1)
    {
        printf("\n--- QUEUE OPERATIONS ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Is Empty\n");
        printf("6. Is Full\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");

        // Validate the menu input
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Program terminated.\n");
            break;
        }

        // Execute the selected operation
        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                if (isEmpty())
                    printf("Queue is empty.\n");
                else
                    printf("Queue is not empty.\n");
                break;

            case 6:
                if (isFull())
                    printf("Queue is full.\n");
                else
                    printf("Queue is not full.\n");
                break;

            case 7:
                printf("Exiting the program.\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
